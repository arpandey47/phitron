# Module 3 — Singly Linked List Quiz

Practice questions on **linked list fundamentals**: why lists exist, node
anatomy, reading addresses off a diagram, and tracing a pointer-walk
pseudocode.

How to use this file:

1. Attempt each question yourself first.
2. Check the answer and explanation below each question.

---

## The diagram used below

```text
[5 | 1000] ─▶ [7 | 1050] ─▶ [1 | 2000] ─▶ [14 | 1020] ─▶ [3 | 3000] ─▶ [11 | Null]
     500          1000          1050          2000           ?           3000
```

Each box is one node: `[value | next-pointer]`. The second line is the
**address where each node is stored** — so the node holding `5` lives at
address `500`, the node holding `7` lives at `1000`, and so on.

---

## Question 1

Why do you think a linked list requires more memory than an array when
storing the same number of elements?

<details>
<summary>Answer</summary>

**Every node stores two things: its value AND a pointer to the next node.**

</details>

### Explanation

An array stores only the values, packed back to back:

```text
array:     [5][7][1][14]              ← 4 values, nothing else
linked:    [5|1000] → [7|1050] → ...  ← every element carries a pointer too
```

On a 64-bit machine each `next` pointer costs 8 bytes (4 on typical
32-bit/online judges), and a node may need extra padding for alignment.
So for the same N elements, a linked list always pays extra — that is the
price of not needing contiguous memory.

---

## Question 2

Write down three limitations of an array which can be solved by the use
of a linked list.

<details>
<summary>Answer</summary>

**1. Fixed size, 2. costly insertion/deletion, 3. need for contiguous
memory.**

</details>

### Explanation

1. **Fixed size** — an array must know its size in advance (or pay for
   resizing: allocate a bigger block and copy everything). A list grows
   one node at a time with no copying.
2. **Insertion/deletion in the middle** — an array shifts every later
   element left/right. A list only relinks two pointers.
3. **Contiguous memory** — an array needs one unbroken block, so scattered
   free holes in memory cannot be used. A list accepts each node wherever
   the allocator finds space.

> Important note: the list solves these by *paying* for them elsewhere —
> no random access (`v[i]` becomes an O(n) walk) and the pointer overhead
> from Question 1. Every structure is a trade-off.

---

## Question 3

What is the value of Head?

<details>
<summary>Answer</summary>

**500**

</details>

### Explanation

`Head` is not a node — it is the pointer that tells us *where the first
node lives*. The first node is `[5 | 1000]`, stored at address `500`, so
`Head = 500`.

---

## Question 4

What is the value of the `?` marked address location?

<details>
<summary>Answer</summary>

**1020**

</details>

### Explanation

The `?` sits under the node `[3 | 3000]` — it is that node's own address.
Two ways to see it:

- The previous node `[14 | 1020]` points to `1020`, and its `next` must
  land on the node that follows it — which is the node holding `3`.
- Check the rest of the row: every address matches where its node is
  pointed at from the left (`1000`, `1050`, `2000`, `3000`). The only
  gap is the address of `[3 | 3000]`, and `1020` is the pointer waiting
  for it.

So `? = 1020` and the chain stays consistent:

```text
500 → 1000 → 1050 → 2000 → 1020 → 3000 → NULL
 5     7     1     14     3     11
```

---

## Question 5

What will be the value of `Head->Next->Next->Value`?

<details>
<summary>Answer</summary>

**1**

</details>

### Explanation

Walk it one arrow at a time:

```text
Head            → node at 500   → value 5
Head->Next      → node at 1000  → value 7
Head->Next->Next → node at 1050 → value 1   ✓
```

`->Next` follows the pointer, `->Value` reads the data. Two hops from the
head lands on the node holding **1**.

---

## Question 6

What will be the value of `Sum` after the following pseudocode runs?

```text
Sum = 0
Temp = Head
While (Temp->Next != 1020) {
    Sum += Temp->value
    Temp = Temp->Next
}
Sum -= Temp->value
```

<details>
<summary>Answer</summary>

**-1**

</details>

### Explanation

Trace it — `Temp` starts at `Head` (the node holding `5`):

| Step | Temp at (value) | Temp->Next | Loop continues? | Sum |
| ---- | --------------- | ---------- | --------------- | --- |
| 1 | 5 | 1000 ≠ 1020 | yes → `Sum += 5` | 5 |
| 2 | 7 | 1050 ≠ 1020 | yes → `Sum += 7` | 12 |
| 3 | 1 | 2000 ≠ 1020 | yes → `Sum += 1` | 13 |
| 4 | 14 | 1020 = 1020 | **no — exit** | 13 |

The loop stops when `Temp` is the node holding `14` (its `next` is exactly
`1020`). Then the last line subtracts that node's value:

```text
Sum = 13 - 14 = -1
```

The trick: the condition checks `Temp->Next`, not `Temp`, so the node
holding `14` is **never added** — it is only subtracted at the end.
