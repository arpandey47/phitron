# Module 3 — Singly Linked List

Third **Data Structure (Basic)** session. After complexity (Module 1) and
`std::vector` (Module 2), this session introduces the first *pointer-based*
data structure: the *singly linked list* — the building block for stacks,
queues, graphs and trees later in the course.

How the files in this folder fit together:

| File | Purpose |
| ---- | ------- |
| `readme.md` | this note — what a list is, why it exists, how to build and print one |
| `main.cpp` | class demos — statement + program as block comments, kept commented out |
| `extrapractice.cpp` | 6 coding exercises (build, count, sum, search, k-th, insert at head) |
| `quiz.md` | 6 practice questions on the list diagram and pointer-walk pseudocode |
| `input.txt` | empty — demo 4 needs no input; it exists so `./main < input.txt` works |
| `output.txt` | a run of the traversal demo (`main.cpp` demo 4) |
| `main` | prebuilt binary of that demo |

To run the traversal demo, uncomment its block in `main.cpp` (wrap the
other blocks), then:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic -o main main.cpp
./main < input.txt
```

---

# 1. What is a linked list?

A **linked list** is a linear data structure where each element lives in its
own **node**, and every node holds a *link* (pointer) to the next node in the
sequence.

The key difference from an array: the nodes are **not spread out over one
contiguous block of memory** — they can sit anywhere the allocator puts them,
and the pointers are what hold the sequence together.

```text
Array (one contiguous block):

 index:    0     1     2     3
        ┌─────┬─────┬─────┬─────┐
        │  10 │  20 │  30 │ 400 │
        └─────┴─────┴─────┴─────┘

Linked list (nodes wherever they are, chained by pointers):

 head                                                NULL
  │                                                   ▲
  ▼                                                   │
┌──────────┐   ┌──────────┐   ┌──────────┐   ┌──────────┐
│ 10 │ 1000 │──▶│ 20 │ 2050 │──▶│ 30 │ 77 │──▶│ 400 │ 0  │
└──────────┘   └──────────┘   └──────────┘   └──────────┘
   ▲
   └── addresses of the nodes: they need not be in order
```

So a list keeps **order through links, not through physical position**.

---

# 2. Why not just use an array or a vector?

Before linked lists we used arrays and vectors. They have four limitations:

1. **Fixed size** — you must know (or commit to) the number of elements
   ahead of time. Exceeding the size means allocating a bigger block and
   copying everything over (this is exactly the reallocation `vector` does
   behind your back in Module 2).
2. **Costly insertion and deletion in the middle** — inserting or removing
   an element shifts every later element left or right: O(N) work even when
   you already know *where* to edit.
3. **Need contiguous memory** — one unbroken block must exist. Large free
   holes in memory get wasted if they are not quite big enough, and
   fragmented free space cannot be reused as one array.
4. **Free space inside the block is unusable** — a gap left between
   elements (or capacity you have allocated but not filled) cannot be handed
   to another part of the program.

A linked list answers all four: it grows one node at a time, relinks instead
of shifting, and stores each node wherever there is room.

**Important note** — the list *trades* these wins for new costs:

| Array / vector wins | Linked list wins |
| ------------------- | ---------------- |
| O(1) random access: `v[i]` | O(1) insert/delete **at a known position** |
| Better cache behaviour (contiguous) | Grows with no resizing/copying |
| No per-element pointer overhead | Uses scattered memory efficiently |

---

# 3. Node anatomy

Every element of a list is a **node** with two parts:

1. **Data** — the actual value stored in the node (`val` in our code).
2. **Next** — a pointer to the next node in the list.

```text
┌───────────────┐
│  data  │ next │───▶ next node ...
└───────────────┘
```

Vocabulary:

- **Head** — pointer to the *first* node. (Not a node itself — an address.)
- **Tail** — the *last* node. Its `next` is **NULL**: "no node follows".
- **NULL** — the stop signal. C++ writes it as `NULL`, `nullptr` or `0`;
  the class used `NULL`.

Remember the memory model from your first lessons:

```text
Variable → Memory → Memory Address → Pointer
```

A node *is* memory; `next` *is* a memory address stored inside that memory.
A list is just addresses chained together.

---

# 4. Defining the Node class

```cpp
class Node
{
public:
      int val;
      Node *next;   // because it is pointing to the next node
};
```

`Node *next` — "next" is a pointer **to another Node**. That self-reference
is what makes chains possible.

## 4.1 Linking stack objects (demo 1)

```cpp
Node a, b, c;
a.val = 10;
b.val = 20;
c.val = 30;
a.next = &b;      // store b's ADDRESS inside a
b.next = &c;
c.next = NULL;    // c is the tail
```

```text
a ──▶ b ────▶ c ────▶ NULL
10    20      30
```

Two syntaxes for the same thing:

```cpp
(*a.next).val     // dereference the pointer, then pick the member
a.next->val       // shorthand for the line above — use this one
```

Read `a.next->val` as: *follow `a.next`, then read `val` there*. Nesting
(`(*(*a.next).next).val`) works too, but `a.next->next->val` is what you
will actually write.

Expected output of demo 1:

```text
10
20
30
20
30
20
```

## 4.2 A constructor (demo 2)

A raw `Node` has garbage in `next` until you set it. A constructor removes
that mistake:

```cpp
Node(int val)
{
      this->val = val;
      this->next = NULL;   // every fresh node starts as a tail
}
```

`this` is the pointer to the object being created — `this->val = val` means
"store the parameter into *my* `val`". (Same `this` you met in the C++
track.)

```cpp
Node a(10), b(20), c(30);
a.next = &b;
b.next = &c;

cout << a.val << endl;              // 10
cout << a.next->val << endl;        // 20
cout << a.next->next->val << endl;  // 30
```

---

# 5. Dynamic nodes: `new` (demo 3)

Stack objects (`Node a;`) die when `main` returns and cannot be handed
around freely. Real lists are built on the **heap**:

```cpp
Node *head = new Node(10);
Node *a = new Node(20);
Node *b = new Node(30);

head->next = a;   // a already IS an address — no & needed
a->next = b;
```

```text
head ──▶ [10] ──▶ [20] ──▶ [30] ──▶ NULL
```

Two things to notice:

- `new Node(10)` *creates* the node and **returns its address**, so the
  variables are `Node *` (pointers), not `Node`.
- Because `a` already holds an address, you write `head->next = a`, **not**
  `head->next = &a` — `&a` would be the address of the *pointer variable*.

### Important Correction — my original code lost a node

My notes had:

```cpp
head->next = a; // correct
head->next = b; // WRONG — overwrites the line above
```

The second assignment **replaces** the first: `head` ends up pointing at
`b`, the node holding `20` is orphaned (unreachable, its heap memory
leaks), and the list skips it. The correct second line is `a->next = b`, as
in the corrected demo 3.

This is the classic list bug: **assigning a link twice to the same target
destroys the chain you built.**

> Memory note: `new` without `delete` leaks. The class demos never free
> their nodes — fine while learning, but production code destroys every
> node (you will see this when deletion is taught).

---

# 6. Traversing and printing (demo 4)

You cannot index a list — walking it *is* the way to read it. The pattern:

```cpp
Node *tmp = head;
while (tmp != NULL)
{
      cout << tmp->val << endl;
      tmp = tmp->next;   // step to the next node
}
```

Step by step:

| Iteration | `tmp` points at | prints | then `tmp = tmp->next` |
| --------- | --------------- | ------ | ---------------------- |
| 1 | node 10 | 10 | node 20 |
| 2 | node 20 | 20 | node 30 |
| 3 | node 30 | 30 | node 400 |
| 4 | node 400 | 400 | NULL |
| — | NULL | loop ends | — |

The full demo builds `10 → 20 → 30 → 400` and runs the loop **twice** (the
second time after `tmp = head`), which is why `output.txt` shows the list
twice — it also proves `tmp` can be reset and the list re-walked:

```text
10
20
30
400
10
20
30
400
```

**Why a temporary pointer?** If you moved `head` itself along the loop, you
would lose the only reference to the first node — after one pass `head`
would be NULL and the list gone from your program. Keep `head` still; walk
with `tmp`.

---

# 7. Complexity and trade-offs

Let N = number of nodes. All walks start at the head and follow pointers.

| Operation | Time | Note |
| --------- | ---- | ---- |
| Walk / print / count / sum | O(N) | every node visited once |
| Find a value (unsorted) | O(N) | no shortcut — no indexing |
| Read the k-th element | O(N) | unlike `v[k]` = O(1) |
| Insert at the head | O(1) | relink 2 pointers |
| Insert after a node you already hold | O(1) | relink 2 pointers |
| Insert in the middle *found by search* | O(N) search + O(1) edit | |
| Delete at the head | O(1) | |
| Memory per element | O(1) extra | one `next` pointer per node |

**Rule of thumb:** arrays/vectors win when you jump around by index;
lists win when you walk sequentially and splice nodes at known positions.

---

# Quick Revision

```text
linked list   nodes chained by pointers, not contiguous memory
node          [ data | next ]  — next is an address, tail's next is NULL
head          pointer to the FIRST node (not a node itself)
Node *next    pointer to another Node; a.next->val follows the link
new Node(v)   heap node, returns its ADDRESS → store with ->, no &
constructor   sets val and next = NULL, so no garbage pointers
linking       head->next = a;  a->next = b;   (never head->next = a twice!)
traversal     for (Node *t = head; t; t = t->next)  — keep head still
-> vs (*p).   a.next->val  is  (*a.next).val
access        O(N) — no v[i] on a list
insert/delete O(1) once you hold the node; O(N) to FIND it first
memory        one extra pointer per element — the price of no contiguity
```

**Common mistakes to avoid:**

- Assigning the same link twice (`head->next = a; head->next = b;`) — the
  first link and its node are lost
- Moving `head` during traversal — you lose the list; walk with a temp
- Writing `head->next = &a` when `a` is already a `Node *`
- Forgetting `tmp = tmp->next` — infinite loop
- Dereferencing `tmp` after it has become NULL (the loop condition must
  come *before* the access)
- Expecting O(1) random access — it does not exist here

---

# Important Corrections from My Original Notes

### 1. `head->next = a; head->next = b;` loses node `a`

The second line overwrites the first. Fixed to `head->next = a;
a->next = b;` in demo 3. See §5.

### 2. "each node contains a reference … to the next node"

In C++ a list node holds a **pointer**, not a reference. (References exist
in C++ but behave differently — you cannot reseat one to point at a
different node.) The pointer wording matters when links are reassigned.

### 3. "the last node is called tail. tail node next pointer is null"

Correct idea, sharper terms: the tail is the **last node**, and its `next`
is `NULL` — that NULL *marks* the end. Also `head` is a pointer **to** the
first node, not the node itself; demo 3 shows `Node *head = new Node(10)`.

### 4. "we can't use empty space in arrays and vectors"

Precise version: an array needs **one contiguous block**, so scattered
holes of free memory that are each too small cannot be combined — and
capacity you allocated but have not filled stays invisible to everyone
else. Lists use each hole node by node.

### 5. Typo sweep

`empthy` → empty, `vecotors` → vectors, `acess` → access, `combine of some
node called linked list` → "a chain of connected nodes is called a linked
list".

---

# What to Learn Next

Directly connected to this session:

- **Insertion** — add a node at the head, tail and middle (the relinking
  rule from §5, applied in all three positions)
- **Deletion** — unlink a node and `delete` it (the memory half of §5)
- **Doubly linked list** — nodes with a `prev` pointer too: O(1) deletion
  from the tail, backwards walks
- **Sentinel/dummy head** — a fake first node that removes the special
  cases in insert/delete code
- **Cycle detection** — the tortoise-and-hare idea, the first classic
  pointer puzzle
