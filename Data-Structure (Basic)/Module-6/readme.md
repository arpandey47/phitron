# Singly Linked List — Module 6: More Linked List Operations

## 1. Introduction

Module 6 builds on the singly linked list from Module 5. It covers how to:

- Take input to build a linked list (using `-1` as a termination sentinel).
- Print the list in reverse using recursion.
- Delete a node at the head.
- Delete a node at any position.
- Delete the tail node.
- Sort the list using selection sort (by swapping values).

## 2. What Problem Does It Solve?

Module 5 showed how to insert nodes. Module 6 completes the picture by showing how to:

- **Build** a list from user input without knowing its length in advance.
- **Traverse backward** (reverse print) even though a singly linked list only has forward pointers — using recursion to reach the end first, then print on the way back.
- **Remove** nodes from head, any position, and tail — handling pointer rewiring and freeing memory.
- **Order** the data by sorting values in place.

## 3. Conceptual Understanding

### Node anatomy (recap)

Each node stores `val` and a `next` pointer to the next node, or `NULL` if it is the last node.

```
HEAD
  |
  v
+------+------+     +------+------+     +------+------+
|  10  |  o---+---> |  20  |  o---+---> |  30  |  NULL |
+------+------+     +------+------+     +------+------+
```

### Taking input with a sentinel

Since a linked list has no fixed size, we read values one by one until a sentinel (`-1`) is read. Each value is appended at the tail using the tail pointer so insertion stays O(1).

```cpp
Node *head = NULL;
Node *tail = NULL;
int val;
while (true)
{
    cin >> val;
    if (val == -1) break;
    insert_at_tail_optimized(head, tail, val);
}
```

### Reverse printing with recursion

A singly linked list cannot be traversed backward directly. Recursion solves this: recurse to the end (`NULL`), then print each node's value as the recursion unwinds. The call stack implicitly stores the backward path.

```
print_reverse(head)
  → print_reverse(node 20)
    → print_reverse(node 30)
      → print_reverse(NULL)  // base case: return
      → print 30
    → print 20
  → print 10
```

### Deleting a node

Deletion has two parts:
1. **Rewire pointers** so the node to remove is unlinked.
2. **Free the memory** (`delete`) to avoid leaks.

- **Delete at head:** `head = head->next`, then `delete` the old head. O(1).
- **Delete at any position:** traverse to the node before the target, unlink it, `delete` it. O(n) to reach the position.
- **Delete at tail:** traverse to the second-last node, unlink the tail, update `tail`, `delete` the old tail. O(n) because we must find the node before tail.

### Selection sort on a linked list

Compare every pair of nodes and swap their `val` fields (not the nodes themselves) when out of order. Two nested loops → O(n²). Swapping values avoids rewiring pointers, which keeps the code simple but is less efficient than pointer-based sorting for large objects.

## 4. Visual Explanation

### Delete at head

Before:
```
HEAD
  |
  v
+------+------+     +------+------+
|  10  |  o---+---> |  20  |  NULL |
+------+------+     +------+------+
```
After `delete_Node(head)`:
```
HEAD
  |
  v
+------+------+
|  20  |  NULL |
+------+------+
```
The old head node (10) is unlinked and freed.

### Delete at any position

Before: `10 → 20 → 30 → NULL`, delete position 1 (value 20).

```
tmp stops at node 10 (index-1 = 0 steps).
tmp->next (20) is the node to delete.
tmp->next = tmp->next->next  // 10 now points to 30
delete node 20
```
After: `10 → 30 → NULL`

### Reverse print

List `10 → 20 → 30 → NULL`. Recursion reaches `NULL`, then prints on unwind: `30`, `20`, `10`.

## 5. Step-by-Step Execution

### Insert and build list (sentinel -1)

Input: `10 20 30 -1`

1. Read 10 → `insert_at_tail_optimized(head, tail, 10)` → `head = tail = [10]`.
2. Read 20 → `tail->next = [20]`, `tail = [20]` → `10 → 20`.
3. Read 30 → `tail->next = [30]`, `tail = [30]` → `10 → 20 → 30`.
4. Read -1 → stop.
5. `print_linked_list(head)` → `10 20 30`.

### Delete at head

List: `10 → 20 → 30 → NULL`
1. `deleteNode = head` (points to 10).
2. `head = head->next` → head points to 20.
3. `delete deleteNode` → frees node 10.
Result: `20 → 30 → NULL`.

### Delete at any position

List: `10 → 20 → 30 → NULL`, delete index 1 (value 20).
1. `tmp = head`, loop `index - 1 = 0` times → `tmp` stays at 10.
2. `deleteNode = tmp->next` → points to 20.
3. `tmp->next = tmp->next->next` → 10 now points to 30.
4. `delete deleteNode` → frees node 20.
Result: `10 → 30 → NULL`.

### Delete at tail

List: `10 → 20 → 30 → NULL`, `tail` points to 30.
1. Traverse to node before tail (20).
2. `deleteNode = tmp->next` → 30.
3. `tmp->next = tmp->next->next` → 20 now points to NULL.
4. `tail = tmp` → tail points to 20.
5. `delete deleteNode` → frees node 30.
Result: `10 → 20 → NULL`, `tail = 20`.

### Selection sort

List: `30 → 10 → 20 → NULL`
Outer `i` at 30, inner `j` scans 10, 20 → swap 30↔10 → `10 → 30 → 20`, swap 10↔20? No.
Outer `i` at 30, inner `j` scans 20 → swap 30↔20 → `10 → 20 → 30`.
Result sorted: `10 → 20 → 30`.

## 6. C++ Implementation

See `main.cpp`. Key functions:

```cpp
// Build list from sentinel input (-1 terminates), O(1) per insert with tail.
void insert_at_tail_optimized(Node *&head, Node *&tail, int val)
{
    Node *newNode = new Node(val);
    if (head == NULL)
    {
        head = newNode;
        tail = newNode;
        return;
    }
    tail->next = newNode;
    tail = newNode;
}

// Reverse print using recursion, O(n).
void print_reverse(Node *tmp)
{
    if (tmp == NULL) return;
    print_reverse(tmp->next);
    cout << tmp->val << endl;
}

// Delete at head, O(1).
void delete_Node(Node *&head)
{
    Node *deleteNode = head;
    head = head->next;
    delete deleteNode;
}

// Delete at any position, O(n).
void delete_at_any_position(Node *&head, int index)
{
    Node *tmp = head;
    for (int i = 0; i < index - 1; i++)
    {
        tmp = tmp->next;
    }
    Node *deleteNode = tmp->next;
    tmp->next = tmp->next->next;
    delete deleteNode;
}

// Delete at tail, O(n).
void delete_at_tail(Node *&head, Node *&tail, int index)
{
    Node *tmp = head;
    for (int i = 0; i < index - 1; i++)
    {
        tmp = tmp->next;
    }
    Node *deleteNode = tmp->next;
    tmp->next = tmp->next->next;
    tail = tmp;
    delete deleteNode;
}

// Selection sort by swapping values, O(n^2).
void sort_linked_list(Node *head)
{
    for (Node *i = head; i->next != NULL; i = i->next)
    {
        for (Node *j = i->next; j != NULL; j = j->next)
        {
            if (i->val > j->val)
            {
                swap(i->val, j->val);
            }
        }
    }
}
```

## 7. Complexity Analysis

| Operation | Time Complexity | Explanation |
|---|---|---|
| Insert at head | O(1) | No traversal; rewire two pointers. |
| Insert at tail (with tail tracking) | O(1) | Direct append via tail pointer. |
| Insert at tail (without tail tracking) | O(n) | Traverse to end first. |
| Insert at any position | O(n) | Traverse to position-1. |
| Delete at head | O(1) | Unlink head and free. |
| Delete at tail | O(n) | Must find node before tail. |
| Delete at any position | O(n) | Traverse to position-1. |
| Print forward | O(n) | Visit every node once. |
| Print backward (recursion) | O(n) | Recursion depth n, print on unwind. |
| Build list from n inputs | O(n) | O(1) per insert with tail tracking. |
| Selection sort | O(n²) | Nested loops over all node pairs. |

Auxiliary space: O(1) for iterative operations; O(n) call-stack space for recursive reverse print.

## 8. Advantages

| Advantage | Technical Reason |
|---|---|
| Dynamic input length | Sentinel-based reading handles any number of nodes without preallocating. |
| O(1) tail insertion | Maintaining a `tail` pointer avoids full-list traversal on each append. |
| In-place sort without pointer rewiring | Swapping `val` keeps node links intact, simplifying the sort logic. |

## 9. Disadvantages

| Disadvantage | Technical Reason |
|---|---|
| No backward traversal | Singly linked nodes only point forward; reverse print needs recursion (O(n) stack). |
| Delete at tail is O(n) | Must locate the predecessor of tail to rewire and update `tail`. |
| Selection sort is O(n²) | Nested loops make it impractical for large lists. |
| Memory leak risk | Every `delete` must match a `new`; forgetting to free a removed node leaks memory. |

## 10. Common Mistakes and Misconceptions

| Mistake | What Goes Wrong | Correct Approach |
|---|---|---|
| Deleting head on an empty list | `head = head->next` dereferences NULL → crash. | Check `if (head == NULL)` before deleting. |
| Deleting at invalid position | `tmp->next` may be NULL → dereference crash. | Validate position against list length first. |
| Not updating `tail` on tail deletion | `tail` becomes a dangling pointer to freed memory. | Set `tail = tmp` (new last node) after deletion. |
| Forgetting `delete` on removed node | The unlinked node is never freed → memory leak. | Always `delete` the unlinked node. |
| Swapping nodes instead of values in sort | Rewiring pointers during sort is error-prone. | Swap `val` fields; links stay unchanged. |
| Recursion depth on very long lists | Deep recursion can overflow the call stack. | Use iterative reverse print (e.g., stack) for large lists. |

## 11. Quick Revision

- **Singly linked list:** nodes with `val` and `next`, connected linearly, ending in `NULL`.
- **Tail pointer:** enables O(1) insert at tail; must be updated on insert/delete at tail.
- **Input via sentinel (-1):** read until -1, append each value at tail.
- **Reverse print:** recursion reaches NULL, prints on unwind; O(n) time, O(n) stack space.
- **Delete at head:** O(1); unlink head, `head = head->next`, `delete` old head.
- **Delete at any position / tail:** O(n); traverse to predecessor, rewire, `delete`, update `tail` if needed.
- **Selection sort:** swap `val` fields, O(n²), O(1) extra space.
- **Memory:** every removed node must be `delete`d to avoid leaks.

## 12. Key Takeaways

- Recursion is the natural tool for backward operations on a forward-only list.
- Always update `head` and `tail` pointers when they point to a removed node.
- Validate positions and empty-list cases before dereferencing pointers.
- Free every removed node with `delete` to prevent memory leaks.
- Swapping values is simpler than rewiring pointers for sorting, but O(n²) limits scale.

## 13. What to Learn Next

- Doubly Linked List (nodes with `next` and `prev` — true backward traversal).
- Circular Linked List (last node points back to head).
- Linked list search and update operations.
- Merge sort on linked list (O(n log n) via pointer rewiring).
