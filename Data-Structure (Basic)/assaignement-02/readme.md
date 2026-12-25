# Assignment 02 — Singly Linked List Operations

The **Data Structure (Basic)** assignment released with Module 08 (Dec 24): five
problems on singly linked lists — max/min difference, search, equality check,
query-driven insert/delete, and duplicate removal.

How the files in this folder fit together:

| File | Purpose |
| ---- | ------- |
| `readme.md` | this note — statement, idea, complexity and pitfalls per problem |
| `main.cpp` | all five problems — statement + solution as block comments, kept commented out |
| `input.txt` / `output.txt` | problem 1 (max–min), sample with a single node (`2 -1` → `0`) |
| `main` | prebuilt binary of that solution |

To run a solution, uncomment its block in `main.cpp` (wrap the others), then:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic -o main main.cpp
./main < input.txt
```

---

# 1. Difference between maximum and minimum value

**Statement** — Given a singly linked list of integers (terminated by `-1`), print
`max − min`. If the list has one node, the answer is `0`.

**Idea** — Walk the list once, tracking the running `min` and `max`. Initialize both
from the head's value, then update per node. No sorting needed.

```text
min = max = head->val
for node in head->next .. tail:
    min = min(min, node->val)
    max = max(max, node->val)
answer = max - min
```

**Example check** — `2 4 1 5 3 6 -1` → min 1, max 6 → `5`. `2 -1` → single node → `0`.

**Complexity** — `O(N)` time, `O(1)` extra space beyond the list. Values up to `10^9`
fit in `int`, but the difference is returned as `long long` to be safe.

**Common mistakes**

- Starting `min`/`max` at `0` or `INT_MAX`/`INT_MIN` instead of `head->val` — wrong
  answer for lists whose values are all negative (or all positive).
- Forgetting the single-node case: the loop body never runs, so `min == max` and the
  answer is `0` automatically — correct, as long as you initialized from `head->val`.
- Mutating `head` while walking (as the original code did) — works here but makes the
  list unusable afterwards; prefer a `tmp` pointer.

---

# 2. Search for a value X

**Statement** — `T` test cases. Each: a list (terminated by `-1`) and a target `X`.
Print the first 0-based index where `X` occurs, or `-1` if absent.

**Idea** — Linear scan with an index counter; return on the first match.

```text
index = 0
for node in list:
    if node->val == X: return index
    index++
return -1
```

**Example check** — `1 2 3 4 5 -1` with `X = 3` → `2`; `1 2 3 -1` with `X = 5` → `-1`;
`1 -1` with `X = 1` → `0`.

**Complexity** — `O(N)` per test case, `O(T · N)` overall. With `T ≤ 100` and
`N ≤ 10^5`, up to `10^7` comparisons — fine.

**Common mistakes**

- Returning on the *last* match instead of the first — stop at the first hit.
- Forgetting to reset `head`/index per test case — carry-over bugs.
- Using `int` for values up to `10^9` is fine (fits), but for `X` comparisons keep
  the same type to avoid sign/width surprises.

---

# 3. Are two lists the same?

**Statement** — Given two lists (each terminated by `-1`), print `YES` if they are
identical element-by-element (same length and same values in the same order),
otherwise `NO`.

**Idea** — Walk both in lockstep; any mismatch in value or in length (one list ends
before the other) means `NO`.

```text
while both non-null:
    if a->val != b->val: return NO
    a = a->next; b = b->next
return (a == null && b == null)   // both must end together
```

**Example check** — `10 20 30 40 -1` vs `10 20 30 40 -1` → `YES`;
`10 20 30 40 -1` vs `10 20 30 -1` → `NO` (length differs);
`10 20 30 40 -1` vs `40 30 20 10 -1` → `NO` (order differs).

**Complexity** — `O(min(N1, N2))` time, `O(1)` extra space.

**Common mistakes**

- Checking only values and ignoring length — `1 2 -1` vs `1 2 3 -1` would wrongly
  print `YES`. The final `both == null` check catches this.
- Comparing by sorting — order matters here; do not sort.
- Reading the second list before fully consuming the first's sentinel.

---

# 4. Query-driven insert and delete

**Statement** — Start with an empty list. `Q` queries, each `X V`:
- `X == 0` → insert `V` at the head.
- `X == 1` → insert `V` at the tail.
- `X == 2` → delete the node at index `V` (0-based); if the index is invalid, do
  nothing.
After each query, print the current list.

**Idea** — Maintain `head` and `tail` pointers. Insert at head/tail is `O(1)` with a
tail pointer; delete at index walks to the predecessor. Print the list after each
query. A `tail` pointer must be kept consistent on head deletion of the last node
and on tail deletion.

```text
if X == 0: insert_at_head(head, tail, V)
if X == 1: insert_at_tail(head, tail, V)
if X == 2: delete_at_index(head, tail, V)   // guards empty/invalid
print_list(head)
```

**Example check** — `0 10 / 1 20 / 1 30 / 0 40` builds `40 10 20 30`; deleting
index 0 removes the head.

**Complexity** — `O(Q)` for inserts (amortized) and `O(Q · N)` worst case for
deletes (each delete may walk the list); `O(Q · N)` total printing. With
`Q ≤ 1000` and `N ≤ 10^9`-scale values, well within limits.

**Common mistakes**

- Forgetting to update `tail` when deleting the last node (or the only node) —
  leaves a dangling tail and corrupts later inserts/prints.
- Deleting index 0 without moving `head` — the list keeps its old (freed) head.
- Not handling invalid indices (negative or `>= size`) — dereferencing `NULL`.
- Printing nothing for an empty list — the solution prints an empty line, which
  matches the expected output.

---

# 5. Remove duplicates

**Statement** — Given a list, remove every node whose value already appeared earlier
in the list (keep the first occurrence of each value). Print the resulting list.

**Idea** — For each node `i`, walk the rest of the list and delete every node whose
value equals `i->val`, relinking around the deleted node. This is `O(N²)` but
needs no extra memory and preserves the first occurrence of each value.

```text
for i = head; i != null; i = i->next:
    prev = i;  j = i->next
    while j != null:
        if j->val == i->val:
            prev->next = j->next; delete j; j = prev->next
        else:
            prev = j; j = j->next
```

**Example check** — `1 2 4 2 3 5 1 4 5 2 6 1 -1` → `1 2 4 3 5 6`;
`5 5 1 1 2 4 2 4 1 3 5 0 -1` → `5 1 2 4 3 0`.

**Complexity** — `O(N²)` time, `O(1)` extra space. With `N ≤ 1000` this is fine;
for larger `N`, a hash set gives `O(N)` average at the cost of `O(N)` space.

**Common mistakes**

- Advancing `j` after deleting without updating `prev` — skips the node that moved
  into `j`'s position, leaving duplicates.
- Deleting `i` itself — `i` is the first occurrence and must be kept.
- Using `j->next` after `delete j` — use-after-free; capture the next pointer first.
- Forgetting that duplicate values can be non-adjacent — the inner scan must cover
  the whole tail, not just the next node.

---

# Quick Revision

```text
max-min       single pass tracking min/max; init from head->val        O(N)
search X      linear scan, return first index or -1                    O(N)
same lists    lockstep walk; both must end together                   O(min(N1,N2))
query list    head/tail maintained; delete walks to predecessor        O(Q·N) worst
remove dup    for each node, scan tail deleting equal values           O(N²)
tests         reset pointers per test case; keep tail consistent
              invalid index → do nothing; empty list → empty line
```

**Common mistakes to avoid**

- Initializing `min`/`max` to `0` instead of `head->val`
- Returning the last match instead of the first in search
- Ignoring length when comparing two lists
- Leaving `tail` dangling after deleting the last/only node
- Advancing the pointer after a delete without updating `prev`
- Freeing a node and then reading `node->next`

---

# What to Learn Next

Directly connected to this assignment:

- **Hashing for duplicates / search** — `unordered_set` gives `O(N)` average lookup,
  the alternative to the `O(N²)` scan here
- **Two-pointer techniques on linked lists** — cycle detection (Floyd), middle node,
  reversing in one pass
- **Doubly linked list** (Module 07) — the same insert/delete ideas, but with a
  `prev` pointer so a known node can be unlinked in `O(1)` without walking from head
- **Memory management** — every `new` in these solutions should be matched with
  `delete` to avoid leaks (not shown here for brevity)