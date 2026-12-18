# Assignment 01 — Arrays and Patterns

The **Data Structure (Basic)** assignment released with Module 04 (Dec 17): four
problems covering everything up to Module 3 — arrays and `vector`, `sort()`,
neighbour comparison, `vector::insert`, and one nested-loop pattern.

How the files in this folder fit together:

| File | Purpose |
| ---- | ------- |
| `readme.md` | this note — statement, idea, complexity and pitfalls per problem |
| `main.cpp` | all four problems — statement + solution as block comments, kept commented out |
| `input.txt` / `output.txt` | problem 1, sample 1 (the `YES` case) |
| `main` | prebuilt binary of that solution |

To run a solution, uncomment its block in `main.cpp` (wrap the others), then:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic -o main main.cpp
./main < input.txt
```

---

# 1. Duplicate?

**Statement** — Given an array `A` of size `N`, print `YES` if any value
appears twice, otherwise `NO`. `1 <= N <= 100000`, `0 <= A[i] <= 10^9`.

**Idea** — duplicates become visible the moment equal values stand side by
side, and `sort()` puts equal values next to each other:

```text
sort A  →  walk i = 1 .. N-1  →  any A[i] == A[i-1] ?  YES : NO
```

**Example check** — `2 1 3 5 2 1` sorts to `1 1 2 2 3 5`; `A[1] == A[0]`
immediately → `YES`. `1 2 3 4 5` sorts to itself, no equal neighbours → `NO`.

**Complexity** — `O(N log N)` for the sort (the dominant term), `O(N)` extra
for the walk; `O(log N)` recursion stack for `std::sort` itself, `O(N)` space
if you count the sort's internals. N = 10^5 fits comfortably.

**Common mistakes**

- Loop starting at `i = 0` — `A[i-1]` reads out of range. Start at `i = 1`.
- Checking `A[i] == A[j]` in two nested loops — `O(N²)`, too slow for
  `N = 10^5`. The sort turns it into one linear scan.
- Forgetting that `N = 1` can never have a duplicate: the loop body never
  runs and `NO` is printed, which is correct.

---

# 2. Insert array B at index X

**Statement** — Given array `A` of size `N`, array `B` of size `M` and an
index `X`, insert the whole of `B` into `A` at position `X` and print the
resulting array. `1 <= N, M <= 10^3`, `0 <= X <= N`.

**Idea** — `vector` already does this in one call:

```cpp
arrayA.insert(arrayA.begin() + x, arrayB.begin(), arrayB.end());
```

Read it as: *take the range `[arrayB.begin(), arrayB.end())` and splice it in
before position `x` of `arrayA`* — the same iterator arithmetic as Module 2
(`begin() + x` = index `x`).

**Example check** — all three boundary cases from the statement:

| X | Result | Why |
| - | ------ | --- |
| `3` | `2 3 4 \| 10 20 30 \| 5 6` | middle insert, tail shifts right |
| `0` | `10 20 30 \| 2 3 4 5 6` | insert before the first element |
| `4` (= N) | `3 4 5 6 \| 10 20 30` | `begin() + N` is `end()` — append |

**Complexity** — `O(N + M)`: M new elements plus the shift of the tail after
position `X` (worst case `X = 0`, everything moves). N, M ≤ 10³ makes this
trivially fast.

**Common mistakes**

- Hand-copying the two loops (copy tail right, then fill B in) — works, but
  `insert` already exists and is harder to get wrong.
- `X == N` looks out of range but is explicitly allowed: `begin() + N` is a
  valid position (the end iterator).
- Inserting at `X` **after** the tail instead of before position `X` — off by
  one: `2 3 4 | 5 6` + `10 20 30` at X=3 must give `2 3 4 10 20 30 5 6`.

---

# 3. Is the array sorted?

**Statement** — `T` test cases, each with an array `A` of size `N`. Print
`YES` if the array is sorted in ascending order, `NO` otherwise.
`1 <= T <= 1000`, `1 <= N <= 1000`.

**Idea** — sorted means *every adjacent pair is already in order*. One pass,
comparing each element with the next:

```text
for i = 0 .. N-2:   if A[i] > A[i+1]  →  NOT sorted, print NO
otherwise                                      print YES
```

**Example check**

| Array | Verdict | Reason |
| ----- | ------- | ------ |
| `2 4 6 7 10` | `YES` | every step up |
| `1 100 101 120 120 121 1000 1000` | `YES` | equal neighbours are allowed |
| `100 1 102 12` | `NO` | `100 > 1` at the first pair |

**Complexity** — `O(N)` per test case, `O(T · N)` overall. Worst case
10^6 comparisons — instant. (Sorting each array to check would be
`O(T · N log N)` for no reason: sorting *destroys* the original order, so
you could not compare it afterwards anyway.)

**Common mistakes**

- `i + 1 < n` vs `i < n - 1` — both correct; `i <= n - 1` is the buggy one
  (reads `A[n]`). Using `i + 1 < n` also avoids `n - 1` underflow worries
  when `n` were unsigned.
- Rejecting equal neighbours with `A[i] >= A[i+1]` — duplicates are sorted,
  the second sample would wrongly print `NO`.
- Checking only "is `A[0]` the minimum?" — sorted means **all** pairs, not
  just the first element's position.

---

# 4. Pattern (odd N)

**Statement** — Given a positive odd `N` (`1 <= N <= 20`), print the
`N × N` pattern: backslashes on the main diagonal, slashes on the
anti-diagonal, `X` in the centre.

**Idea** — do not build the pattern row by row by eye; give every cell
`(r, c)` a rule and let the loops print it:

```text
r == mid && c == mid   →  'X'        (mid = N / 2, the centre cell)
r == c                 →  '\\'       (main diagonal, top-left to bottom-right)
r + c == N - 1         →  '/'        (anti-diagonal, top-right to bottom-left)
otherwise              →  ' '
```

**Example check** — `N = 5`, `mid = 2`:

```text
row 0: c=0 '\' , c=4 '/' , rest spaces  →  \   /
row 1: c=1 '\' , c=3 '/'                →   \ /
row 2: c=2 is the centre                →     X
row 3: mirror of row 1                  →   / \
row 4: mirror of row 0                  →  /   \
```

`N = 1` collapses to the centre rule alone → a single `X`.

**Complexity** — `N²` cells, `O(N²)` time, `O(1)` extra space. With
`N <= 20` that is at most 400 prints.

**Note** — every row is exactly `N` characters wide, so rows are padded with
trailing spaces (`" \ / "` for `N = 5`). The statement samples print them
trimmed because trailing spaces are invisible — judges ignore them.

**Common mistakes**
  is an unterminated character literal and will not compile.
- Printing the diagonals with `r == c` only on the top half — the condition
  already covers the whole grid; the lower half prints itself.
- Special-casing `N = 1`: unnecessary — the centre rule fires first and the
  diagonal conditions never get a chance to print over it.

---

# Quick Revision

```text
duplicate?     sort() then compare neighbours        O(N log N)
insert B at X  A.insert(A.begin() + x, B.begin(), B.end())   O(N + M)
               X == N is legal — begin() + N is end()
sorted?        one pass: A[i] > A[i+1] → NO          O(N) per test, O(T·N)
               equal neighbours are still sorted
pattern        cell rules: centre X, r == c → '\\', r + c == N-1 → '/'
               '\\' is one backslash character       O(N²)
tests          loop from i = 1 when looking back at A[i-1]
               never sort just to check sortedness — it destroys the order
```

**Common mistakes to avoid**

- `A[i-1]` with `i` starting at 0 (out of range)
- `i <= n - 1` loop bound reading `A[n]`
- Using `>=` when testing for "sorted" — rejects valid duplicates
- A single `'\'` character literal — write `'\\'`
- Two nested loops for duplicate detection — `O(N²)`, too slow at N = 10^5

---

# What to Learn Next

Directly connected to this assignment:

- **Hashing for duplicates** — `unordered_set` finds a repeat in one pass
  (`O(N)` average), the alternative to sorting here
- **Binary search on a sorted array** — what "sorted" buys you (Module 2's
  `lower_bound`, now with a real precondition)
- **Prefix sums** — the next standard array technique for range-sum queries
- **Linked list insertion** — Module 05's topic: the same "insert at
  position X" idea, but relinking pointers instead of shifting a vector
