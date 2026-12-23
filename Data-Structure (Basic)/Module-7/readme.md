# Doubly Linked List — Module 7

## 1. Introduction

A **doubly linked list (DLL)** is a linear data structure where every node stores a value plus
**two** links: one to the next node and one to the previous node. Because of the extra `prev`
link, the list can be traversed in both directions — forward with `next` and backward with `prev`.

This module covers:

- Building a list from user input (terminated by `-1`).
- Printing the list forward (using `next`) and backward (using `prev`).
- Inserting at the head, at the tail, and at any 0-based index.
- Deleting at the head, at the tail, and at any 0-based index.
- Handling the important edge cases: empty list, single node, index 0, index == size, invalid index.

The implementation lives in `main.cpp`; `input.txt` / `output.txt` show a run; `quiz.md` contains
the module quiz (its answers match the rules explained here).

## 2. What Problem Does It Solve?

A **singly linked list** only has `next` pointers, so:

- You can only walk forward. To print or search in reverse you must recurse to the end or reverse the list.
- To delete a node whose address you already have, you still need the node **before** it — and in a singly list you must start from `head` to find it, which costs O(n).

A doubly linked list solves both by storing a pointer backward:

- You can move backward from the tail (or any node) directly.
- If you have a node, you can unlink it in O(1) using `node->prev`, without searching from `head`.

The trade-off is extra memory per node (a second pointer) and more pointer updates on insert/delete.
Arrays solve the backward-traversal problem trivially but pay O(n) shifting when inserting/deleting in
the middle and have a fixed or reallocating layout — the DLL is the middle ground when the list is
dynamic and bidirectional access matters.

## 3. Conceptual Understanding

### Node anatomy

A node is a small object allocated separately on the heap. It holds:

- `val` — the data (an `int` here).
- `next` — the address of the next node, or `NULL` if this is the last node.
- `prev` — the address of the previous node, or `NULL` if this is the first node.

```cpp
class Node
{
public:
    int val;
    Node *next;
    Node *prev;
    Node(int val)
    {
        this->val = val;
        this->prev = NULL;
        this->next = NULL;
    }
};
```

`Node *` means "a pointer to a `Node`". `NULL` means "no node". The constructor initializes the
two links to `NULL`, so a brand-new node is a valid standalone list of one node.

### Invariants (rules that must always hold)

- `head->prev == NULL` (the first node has nothing before it).
- `tail->next == NULL` (the last node has nothing after it).
- For every node except the ends: `node->prev->next == node` and `node->next->prev == node`.
- An empty list has `head == NULL` and `tail == NULL`.
- A single-node list has `head == tail`, and that node's `next` and `prev` are both `NULL`.

### Taking input with a sentinel

A linked list has no fixed size, so we read values until a sentinel (`-1`) arrives. Each new value
is appended at the tail. Appending is O(1) only if we keep a `tail` pointer; otherwise we would
walk to the end every time (`O(n)` per insert, `O(n²)` to build).

```cpp
Node *head = NULL;
Node *tail = NULL;
int val;
while (true)
{
    cin >> val;
    if (val == -1) break;
    insert_at_tail(head, tail, val);
}
```

### Why two directions matter (intuition)

Think of a singly linked list as a **one-way street**: you can drive forward but cannot turn back.
A doubly linked list is a **two-way street**: every block knows the block before it and the block
after it. That is why a browser's Back/Forward buttons, an undo/redo history, and a playlist's
previous/next track are natural fits.

## 4. Visual Explanation

### Three-node list with head and tail

```
HEAD                                                    TAIL
 |                                                        |
 v                                                        v
+--------+------+------+     +--------+------+------+     +--------+------+------+
|  val   | next | prev |     |  val   | next | prev |     |  val   | next | prev |
|  10    |  o---+------+     |  20    |  o---+------+     |  30    |NULL | NULL |
+--------+------+------+     +--------+------+------+     +--------+------+------+
       ^                           ^                           ^
       |                           |                           |
   prev points                  prev points                  prev points
   to nothing                   to 10                         to 20
```

Reading it:

- `head` points to node 10; `tail` points to node 30.
- Each `next` arrow goes right; each `prev` arrow goes left (shown by the arrows under the boxes).
- Node 10's `prev` is `NULL`; node 30's `next` is `NULL`.

### Insert at head

Before (`10 → 20 → 30`):

```
head
 |
 v
[10] next→ [20] next→ [30] next→ NULL
     prev←     prev←     prev←
```

After `insert_at_head(5)`:

```
head
 |
 v
[5] next→ [10] next→ [20] next→ [30] next→ NULL
     prev←     prev←     prev←     prev←
```

The new node becomes the first node, so `head` moves to it and the old head's `prev` now points
back to it. `tail` does not change (the list was not empty).

### Insert at tail

Before (`10 → 20 → 30`, `tail` on 30):

```
tail
 |
 v
[10] next→ [20] next→ [30] next→ NULL
```

After `insert_at_tail(40)`:

```
tail
 |
 v
[10] next→ [20] next→ [30] next→ [40] next→ NULL
              prev←      prev←      prev←      prev←
```

The old tail's `next` now points to the new node, the new node's `prev` points back to the old
tail, and `tail` moves to the new node.

### Insert in the middle (after the node at index 1)

List `5 → 10 → 20 → 30`, insert `25` at 0-based index 2 (after 10, before 20). The code stops
`tmp` on the node at index `index - 1` (here 10), then rewires four links:

```
Before:
[5] next→ [10] next→ [20] next→ [30]
     prev←     prev←     prev←

tmp = 10
newNode = 25

1) newNode->next = tmp->next;        // 25 -> 20
2) tmp->next->prev = newNode;        // 20 -> prev = 25
3) tmp->next = newNode;              // 10 -> next = 25
4) newNode->prev = tmp;              // 25 -> prev = 10

After:
[5] next→ [10] next→ [25] next→ [20] next→ [30]
     prev←     prev←     prev←     prev←
```

The order matters: steps 1–2 read `tmp->next` (20) before step 3 overwrites it. If you did step
3 first, you would lose the reference to 20 and leak it.

### Delete at head

Before (`5 → 10 → 20`):

```
head
 |
 v
[5] next→ [10] next→ [20] next→ NULL
```

After `delete_at_head()`:

```
head
 |
 v
[10] next→ [20] next→ NULL
     prev←     prev←
```

`head` moves to the old second node, that node's `prev` becomes `NULL`, and the old head is
freed with `delete`. If the list had only one node, `head` becomes `NULL` and `tail` must also
become `NULL` (handled by the code).

### Delete at tail

Before (`10 → 20 → 30`, `tail` on 30):

```
tail
 |
 v
[10] next→ [20] next→ [30] next→ NULL
```

After `delete_at_tail()`:

```
tail
 |
 v
[10] next→ [20] next→ NULL
              prev←
```

`tail` moves to the previous node (via `tail->prev`), that node's `next` becomes `NULL`, and the
old tail is freed. With a single node, `tail` becomes `NULL` and so must `head`.

### Delete in the middle

List `10 → 20 → 25 → 30`, delete index 1 (node 20). The code stops `tmp` on the node **before**
the target (index `idx - 1`, here 10):

```
Before:
[10] next→ [20] next→ [25] next→ [30]
     prev←     prev←     prev←

tmp = 10
deleteNode = tmp->next          // 20

1) tmp->next = tmp->next->next; // 10 -> 25 (skip 20)
2) tmp->next->prev = tmp;       // 25 -> prev = 10
3) delete deleteNode;           // free 20

After:
[10] next→ [25] next→ [30]
     prev←     prev←
```

Again, capture `deleteNode` before overwriting `tmp->next`, or you lose the node to free.

### Single-node edge cases

List `[42]`, `head == tail`:

- Insert at head: new node `[7]` points to `[42]`; `[42].prev` points to `[7]`; `head = [7]`,
  `tail` stays `[42]`.
- Insert at tail: mirror image; `tail` moves to the new node.
- Delete the only node at head or tail: after unlinking, both `head` and `tail` must be `NULL`.
  If you only update one, the other dangles and a later traversal crashes.

## 5. Internal Structure and Memory Organization

- Nodes are created with `new`, so they live on the **heap**, not in one contiguous block like an
  array. Each node is a separate allocation; the list is held together by addresses stored in
  `next`/`prev`.
- `head` and `tail` are ordinary pointer variables (not nodes). They are the only "handles" to the
  ends of the list. `head` alone is enough to traverse forward; `tail` alone is enough to traverse
  backward.
- Memory per node is the value plus two pointers. On a typical 64-bit system an `int` is often 4
  bytes and each pointer 8 bytes, so a node is often 24 bytes plus allocator overhead — but exact
  sizes are implementation-dependent. The important point is the **relative** cost: a DLL node pays
  for one extra pointer compared with a singly linked node.
- Inserting in the middle does **not** move existing elements (unlike an array, which shifts elements).
  It only rewrites a constant number of pointers. That is the main structural advantage, and also
  why it needs no extra contiguous memory.
- Traversal is pointer chasing: go from node to node via addresses. This is less cache-friendly
  than scanning a contiguous array, because consecutive list nodes are usually far apart in memory.

## 6. Important Operations

Notation: indices are **0-based**. "Size" = number of nodes. All insert/delete functions take
`Node *&head, Node *&tail` (pointers by reference) so changes to `head`/`tail` reach the caller.

### Build from input

- **What:** read ints until `-1`, appending each at the tail.
- **Why:** the length is unknown in advance; a sentinel avoids asking for the count first.
- **Steps:** read → if `-1` stop → else `insert_at_tail` (creates node, links it after `tail`,
  moves `tail`) → repeat.
- **Result:** list in input order.
- **Complexity:** O(1) per append with `tail`, so O(n) for n values; O(n) total space.
- **Edge case:** input `-1` only → empty list (`head == tail == NULL`).

### Insert at head

- **What:** add a node as the new first node.
- **Why:** often you need to prepend (e.g., building a stack-like list or reversing input order).
- **Before:** `head → ... → tail`.
- **Steps:**
  1. Create `newNode` (its `next`/`prev` are `NULL`).
  2. If empty: `head = tail = newNode`.
  3. Else: `newNode->next = head`; `head->prev = newNode`; `head = newNode`.
- **After:** new node is first; old first node's `prev` points to it; `tail` unchanged (unless it
  was empty).
- **Code:** `insert_at_head` in `main.cpp`.
- **Complexity:** O(1) — constant pointer writes, no traversal.
- **Edge cases:** empty list (set both head and tail); single node (same non-empty path works).

### Insert at tail

- **What:** add a node as the new last node.
- **Why:** natural for reading input in order and for queues.
- **Steps:**
  1. Create `newNode`.
  2. If empty: `head = tail = newNode`.
  3. Else: `tail->next = newNode`; `newNode->prev = tail`; `tail = newNode`.
- **After:** new node is last; `tail->next == NULL`; `head` unchanged (unless empty).
- **Complexity:** O(1) with a maintained `tail`; O(n) if you must traverse to find the end.
- **Edge cases:** empty list; single node (the non-empty path works).

### Insert at any position (0-based index)

- **What:** insert so the new node ends up at index `index`.
- **Why:** inserting into the middle without shifting elements (array-style) is O(k) pointer work.
- **Index meaning:**
  - `index == 0` → same as insert at head.
  - `0 < index < size` → new node sits after the node at `index - 1`.
  - `index == size` → append at tail (same as insert at tail).
  - `index < 0` or `index > size` → invalid; print a message and leave the list unchanged.
- **Steps:**
  1. Reject negative indices.
  2. If `index == 0`, delegate to `insert_at_head`.
  3. Walk `tmp` from `head`, advancing `index - 1` times (stopping early if the list ends).
  4. If `tmp->next == NULL`, delegate to `insert_at_tail` (this covers `index == size`).
  5. Otherwise, create `newNode` and rewire: `newNode->next = tmp->next`,
     `tmp->next->prev = newNode`, `tmp->next = newNode`, `newNode->prev = tmp`.
- **After:** new node at the requested index; both links on both sides are correct.
- **Complexity:** O(k) to reach index `k`; O(n) worst case (near the end). Best case O(1) at index 0.
  Note: this implementation still traverses to the last node when `index == size`; using `tail`
  directly there would make that specific case O(1).
- **Edge cases:** empty list with index 0 (works via insert at head); index == size (appends);
  index > size or negative (invalid, no crash, no partial change).

### Delete at head

- **What:** remove the first node.
- **Steps:**
  1. If empty, return (nothing to delete).
  2. Save `head` in `deleteNode`; move `head = head->next`.
  3. If the new `head` is `NULL` (list had one node), set `tail = NULL` and free `deleteNode`.
  4. Else set `head->prev = NULL` and free `deleteNode`.
- **After:** old second node becomes first with `prev == NULL`; `tail` unchanged unless the list
  became empty.
- **Complexity:** O(1).
- **Edge cases:** empty list (guard); single node (both head and tail become `NULL`).

### Delete at tail

- **What:** remove the last node.
- **Steps:**
  1. If empty, return.
  2. Save `tail` in `deleteNode`; move `tail = tail->prev`.
  3. If the new `tail` is `NULL` (list had one node), set `head = NULL` and free `deleteNode`.
  4. Else set `tail->next = NULL` and free `deleteNode`.
- **After:** new last node has `next == NULL`; `head` unchanged unless the list became empty.
- **Complexity:** O(1) with a maintained `tail` (we already have the predecessor via `prev`).
  Without a tail pointer, deleting the tail is O(n) because you must find the predecessor.
- **Edge cases:** empty list (guard); single node (both head and tail become `NULL`).

### Delete at any position (0-based index)

- **What:** remove the node currently at index `index`.
- **Steps:**
  1. If empty or negative index, print invalid and return.
  2. If `index == 0`, delegate to `delete_at_head`.
  3. Walk `tmp` from `head`, advancing `index - 1` times, stopping early if the list ends.
  4. If `tmp->next == NULL`, the index is out of range → print invalid and return.
  5. Save `deleteNode = tmp->next`; rewire `tmp->next = tmp->next->next`;
     if the new next exists set its `prev = tmp`, otherwise set `tail = tmp`
     (this last part is what makes deleting the last node correct).
  6. `delete deleteNode`.
- **After:** the node at `index` is gone; surrounding links and `tail` (if needed) are correct.
- **Complexity:** O(k) to reach the predecessor, O(n) worst case; O(1) when deleting the head.
  Deleting the last node still traverses to its predecessor in this implementation (a version that
  used `tail` could do it in O(1)).
- **Edge cases:** empty list; negative index; index == size (out of range → invalid, no crash);
  deleting the only node (delegates to head deletion → both become `NULL`);
  deleting the last node updates `tail`.

### Forward and backward printing

- **Forward:** start at `head`, follow `next` until `NULL`, printing each value. O(n) time, O(1)
  extra space.
- **Backward:** start at `tail`, follow `prev` until `NULL`. O(n) time, O(1) extra space. This is
  the operation a singly linked list cannot do directly.

### Edge-case summary

| Case | Insert at head/tail | Insert at position | Delete head/tail | Delete at position |
|---|---|---|---|---|
| Empty list | Works (sets head and tail) | index 0 works; others invalid | Guard: nothing to delete | Guard: invalid |
| Single node | Works (head == tail updates correctly) | index 0 or 1 (== size) works | Works; both become `NULL` | index 0 works; others invalid |
| Valid middle/ends | n/a | index in range works | n/a | index in range works |
| Invalid index | n/a | negative or > size: message, unchanged | n/a | negative or == size: message, unchanged |

## 7. C++ Implementation

Key functions from `main.cpp` (the file also contains the input-driven `main` that builds the list
and demos every operation):

```cpp
// Insert at 0-based index. O(k) to reach index k; O(1) at index 0.
void insert_at_any_position(Node *&head, Node *&tail, int index, int val)
{
    if (index < 0) { cout << "Invalid index" << endl; return; }
    if (index == 0) { insert_at_head(head, tail, val); return; }

    Node *newNode = new Node(val);
    Node *tmp = head;
    for (int i = 0; i < index - 1; i++)
    {
        if (tmp == NULL || tmp->next == NULL) { cout << "Invalid index" << endl; return; }
        tmp = tmp->next;
    }
    if (tmp->next == NULL) { insert_at_tail(head, tail, val); return; }

    newNode->next = tmp->next;
    tmp->next->prev = newNode;
    tmp->next = newNode;
    newNode->prev = tmp;
}

// Delete at 0-based index. O(k) to reach the predecessor; O(1) for index 0.
void delete_from_any_position(Node *&head, Node *&tail, int idx)
{
    if (head == NULL || idx < 0) { cout << "Invalid index" << endl; return; }
    if (idx == 0) { delete_at_head(head, tail); return; }

    Node *tmp = head;
    for (int i = 0; i < idx - 1; i++)
    {
        if (tmp == NULL || tmp->next == NULL) { cout << "Invalid index" << endl; return; }
        tmp = tmp->next;
    }
    if (tmp == NULL || tmp->next == NULL) { cout << "Invalid index" << endl; return; }

    Node *deleteNode = tmp->next;
    tmp->next = tmp->next->next;
    if (tmp->next != NULL) tmp->next->prev = tmp;
    else                    tail = tmp;
    delete deleteNode;
}
```

Why `Node *&head` (reference to pointer): the parameter is an alias for the caller's `head`, so
assignments inside the function (`head = newNode`, `head = head->next`) change the caller's
pointer. Passing `Node *head` by value would only change a local copy — the caller's list would
not change (this was a real bug in the original code, see below).

The order of writes in the middle insert is deliberate:

1. `newNode->next = tmp->next` — remember the old successor.
2. `tmp->next->prev = newNode` — fix the old successor's backward link.
3. `tmp->next = newNode` — link the predecessor forward.
4. `newNode->prev = tmp` — fix the new node's backward link.

Doing step 3 before step 1 would overwrite `tmp->next` and lose the old successor.

### Important Corrections (original Module-7 `main.cpp`)

The original code had three real defects; they are fixed here and are worth understanding because
they are common linked-list bugs:

1. **`insert_at_any_position` took `head` by value** (`Node *head`). At index 0 it called
   `insert_at_head(head, tail, val)`, which changed only the local copy. The caller's `head` stayed
   on the old first node, so the new node became unreachable from the list (lost/leaked) and the
   printed list did not change. Fix: take `Node *&head` (and `Node *&tail`).
2. **`delete_from_any_position` had an off-by-one loop** (`for (i = 1; i <= idx; i++)` then
   deleting `tmp->next`). With `idx = 1` it deleted the node at index 2, and with `idx = 0` it
   deleted the node at index 1 — the head was never deleted by this function, and invalid/empty
   cases could dereference `NULL`. Fix: 0-based semantics, loop to `idx - 1`, delete `tmp->next`,
   delegate index 0 to `delete_at_head`, and validate before dereferencing.
3. **Missing empty-list guards** in `delete_at_head` / `delete_at_tail`: calling them on an empty
   list dereferenced `NULL`. Fix: return early when `head == NULL` (and keep `head`/`tail`
   consistent when the list becomes empty after deleting the only node).

## 8. Complexity Analysis

| Operation | Time | Why |
|---|---|---|
| Insert at head | O(1) | Constant pointer writes; no traversal. |
| Insert at tail (with `tail`) | O(1) | Direct append via `tail`. |
| Insert at tail (without `tail`) | O(n) | Must walk to the last node. |
| Insert at position k | O(k) | Walk `k - 1` steps to the predecessor. |
| Insert at position, worst | O(n) | `k` near the end; index == size still traverses here. |
| Insert at position 0 | O(1) | Delegates to head insertion. |
| Delete at head | O(1) | Move `head`, unlink, free. |
| Delete at tail (with `tail`) | O(1) | `tail->prev` gives the predecessor. |
| Delete at tail (without `tail`) | O(n) | Must find the predecessor. |
| Delete at position k | O(k) | Walk `k - 1` steps to the predecessor. |
| Delete at position, worst | O(n) | Deleting near/at the end still traverses here. |
| Delete at position 0 | O(1) | Delegates to head deletion. |
| Forward print | O(n) | Visit every node once. |
| Backward print | O(n) | Visit every node once via `prev`. |
| Build n nodes from input | O(n) | O(1) per append with `tail`. |

- **Best / average / worst:** head/tail operations are Θ(1) (best = average = worst). Position
  operations are best O(1) (index 0) and worst O(n); on average, if positions are uniformly
  distributed, about n/2 steps, which is still O(n).
- **Auxiliary space:** O(1) extra for all operations (the new node for an insertion is the data
  structure growing by one, not auxiliary working space). No recursion is used, so there is no
  call-stack cost. Total space for n nodes is O(n).
- **Assumption:** "position k" costs are measured from `head` (or `tail` for backward work). If
  you already hold a pointer to the node, deleting it can be O(1) in a DLL (unlike a singly list,
  which needs the predecessor).

## 9. Advantages

| Advantage | Technical Reason |
|---|---|
| Bidirectional traversal | Each node stores `prev`, so from `tail` (or any node) you can walk backward in O(n) with simple pointer following; a singly list needs recursion or reversal. |
| O(1) deletion of a known node | With `node->prev` you can unlink the node without searching from `head`; a singly list must find the predecessor, costing O(n). |
| O(1) insert/delete at both ends | With `head` and `tail` maintained, prepending and appending are constant-time pointer updates. |
| No element shifting | Middle insertion/deletion rewrites a constant number of pointers instead of moving O(n) elements like an array. |
| Natural for bidirectional features | Back/forward navigation, undo/redo, and previous/next playlists map directly to `prev`/`next`. |

## 10. Disadvantages

| Disadvantage | Technical Reason |
|---|---|
| Extra memory per node | Every node stores a second pointer (`prev`), roughly doubling pointer overhead compared with a singly linked node (plus allocator overhead). |
| More pointer updates / bug surface | A middle insert rewrites 4 links (vs 2 in a singly list) and deletion touches both sides plus `head`/`tail`; one wrong order or missed update creates dangling links. |
| Worse cache locality | Nodes are separate heap allocations; following `next`/`prev` jumps between memory locations, while an array is contiguous and prefetch-friendly. For scan-heavy work, an array/vector can be faster in practice despite worse asymptotics. |
| No random access | Finding a value or index still costs O(n) by traversal; the DLL does not support O(1) index access like an array. |
| Backward traversal needs a starting point | You must start from `tail` (or a node) to go backward; starting from `head` cannot reach the end backward. |
| More edge cases | Empty, single-node, head/tail, and last-node deletions all need correct `head`/`tail` updates; forgetting one leaves dangling pointers. |

## 11. Comparison With Related Structures

| Characteristic | Array | Singly Linked List | Doubly Linked List |
|---|---|---|---|
| Memory organization | Contiguous block | Separate nodes, `next` only | Separate nodes, `next` + `prev` |
| Access by index | O(1) | O(n) | O(n) |
| Search by value | O(n) (or faster if sorted + binary search) | O(n) | O(n) |
| Insert at head | O(n) (shift) | O(1) | O(1) |
| Insert at tail | O(1) amortized (dynamic array) / O(1) with tracked size | O(1) with `tail`, else O(n) | O(1) with `tail` |
| Insert in middle | O(n) (shift) | O(n) to reach predecessor, then O(1) | O(k) to reach position, then O(1) |
| Delete at head | O(n) (shift) | O(1) | O(1) |
| Delete at tail | O(1) with tracked size | O(n) (no `prev`) | O(1) with `tail` |
| Delete a known node | O(n) (shift) | O(n) to find predecessor (unless using the copy-next trick) | O(1) with `prev` |
| Space overhead | Compact (data only, maybe capacity slack) | One pointer per node | Two pointers per node |
| Best for | Indexed/read-heavy, stable size, contiguous data | Forward-only, memory-constrained, simple lists | Bidirectional traversal or O(1) deletion of known nodes |

Key takeaway: the DLL buys backward traversal and O(1) deletion of a known node with an extra
pointer and more complex updates. It is not universally better than the singly list or an array;
the right choice depends on whether you need backward movement, known-node deletion, or
contiguous/cache-friendly storage.

## 12. Practical Applications

- **Browser history (Back/Forward):** pages are nodes; Back follows `prev`, Forward follows `next`.
  A DLL (or two stacks) models this navigation directly.
- **LRU cache:** a doubly linked list keeps recently-used items in order, and a hash map gives
  O(1) access from key to node; moving/evicting a node is O(1) because the list provides `prev`.
  This is a classic use of the "delete a known node in O(1)" property.
- **Undo/redo in editors:** each edit can be a node; `prev`/`next` (or separate undo/redo lists)
  lets you move between states without rebuilding the document.
- **Music/video player playlists:** Previous/Next track navigation is a `prev`/`next` walk.
- **Text editors and deques:** doubly linked lists support push/pop at both ends in O(1) and are
  used for some undo histories and double-ended queues; array-based deques are the common
  contiguous alternative when cache locality matters.
- **Memory allocators / free lists:** free blocks are often kept in linked lists (sometimes
  doubly linked) so adjacent blocks can be coalesced — an advanced but direct application of
  pointer-based lists.

## 13. Common Mistakes and Misconceptions

| Mistake | What Goes Wrong | Correct Approach |
|---|---|---|
| Passing `head` by value to insert/delete at position | Caller's `head` is not updated; new head or removal is lost (or the list corrupts). | Use `Node *&head` (reference to pointer) when the function must change `head`. |
| Off-by-one in the delete loop (`i <= idx` with `tmp->next`) | Deletes the wrong node (e.g., index+1) and can skip the head; invalid indices may dereference `NULL`. | Use 0-based indexing, walk to `idx - 1`, delete `tmp->next`, and validate `tmp->next != NULL`. |
| Forgetting `newNode->prev = tmp` or `tmp->next->prev = newNode` | Forward traversal works but backward traversal breaks or crashes; links are inconsistent. | Set both `next` and `prev` on both sides during middle insertion. |
| Forgetting to update `tail` when deleting the last node | `tail` becomes a dangling pointer to freed memory; backward printing crashes or reads garbage. | When the new next is `NULL`, set `tail = tmp` (the new last node). |
| Deleting head/tail on an empty list | `head->next` / `tail->prev` dereferences `NULL` → crash. | Guard with `if (head == NULL) return;` before unlinking. |
| Single-node list: updating only `head` or only `tail` | One pointer dangles; later traversal crashes or prints garbage. | When the list becomes empty, set **both** `head` and `tail` to `NULL`. |
| Treating index == size as invalid | Appending at the end is valid; rejecting it forces a separate "insert after last" path and can confuse 0-based vs 1-based thinking. | Define indices clearly: 0 … size inclusive for insert (size means append); 0 … size-1 for delete. |
| Assuming "insert in the middle" is O(1) | Reaching the position costs O(k); only the rewiring is O(1). | State the full cost: O(k) to reach, O(1) to link; worst O(n). |
| Forgetting to `delete` an unlinked node | Memory leak: the node is unreachable but still allocated. | Capture the node, unlink it, then `delete` it. |
| Confusing a pointer with the node | `head` is an address; `head->val` dereferences it. Changing `head` does not change the node's contents. | Remember: `head` points to the first node; `head = newNode` changes where the list starts. |
| Thinking a DLL is always faster | For read-only scans or small data, an array's contiguity can beat pointer chasing despite O(1) index access. | Choose based on the operation mix: bidirectional/known-node deletion vs indexed/contiguous access. |

## 14. Quick Revision

- **Doubly linked list:** each node has `val`, `next`, `prev`; can traverse both directions.
- **Invariants:** `head->prev == NULL`, `tail->next == NULL`, `head == tail == NULL` when empty,
  `head == tail` for one node.
- **Build:** sentinel `-1`; append at tail with a maintained `tail` → O(1) per append.
- **Insert head/tail:** O(1) with `head`/`tail`; middle insert is O(k) to reach, O(1) to rewire.
- **Insert middle order:** save old successor, fix its `prev`, link predecessor forward, set new
  node's `prev` — never overwrite `tmp->next` before saving it.
- **Delete head/tail:** O(1) with pointers; empty and single-node cases must clear both `head`
  and `tail` when the list becomes empty.
- **Delete middle:** walk to predecessor, unlink target, fix successor's `prev`, update `tail` if
  the target was last, then `delete` the target.
- **Indices:** insert 0 … size (size = append); delete 0 … size-1. Invalid → message, unchanged.
- **Complexity:** ends O(1); position ops O(k) / O(n) worst; forward and backward print O(n);
  total space O(n), auxiliary O(1).
- **Cost/benefit:** +1 pointer per node buys backward traversal and O(1) known-node deletion;
  costs memory, more pointer updates, and worse cache locality than arrays.
- **Quiz (`quiz.md`):** last node's `next` is `NULL` (its `prev` is not); insert at head is O(1);
  delete tail is O(1) with `tail`; inserting after a node updates links on both sides; a DLL uses
  more memory than a singly list, so "less memory" is not an advantage.

## 15. Key Takeaways

- A doubly linked list is a singly linked list plus a backward pointer, and that one pointer is
  what enables O(1) deletion of a known node and true backward traversal.
- Correctness lives in the **invariants** (`head->prev`, `tail->next`, both-side links); always
  check empty, single-node, head, tail, and invalid-index cases.
- Update `head`/`tail` whenever the removed/added node was at an end; otherwise you create dangling
  pointers.
- Pass `head`/`tail` by reference when functions must modify them; pass by value and the caller
  sees no change.
- Complexity must include the cost of **reaching** the position, not just the pointer rewiring.

## 16. What to Learn Next

- Circular doubly linked list (the last node's `next` points to `head`, and `head->prev` points to
  the last node) and how it changes traversal/edge cases.
- Sentinel/dummy nodes: a dummy head/tail removes many empty/single-node special cases.
- LRU cache: combine a hash map (key → node) with a doubly linked list for O(1) get/put/evict.
- Deque implementation using a doubly linked list (push/pop at both ends).