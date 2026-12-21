# Singly Linked List — Module 4: Linked List Operations

## 1. Introduction

A singly linked list is a linear data structure where elements are stored in separate nodes. Each node contains two parts:

- **Data**: the value stored in the node.
- **Next**: a pointer (memory address) to the next node in the sequence.

The first node is called the **head**, and the last node's next pointer points to `NULL`, marking the end of the list.

## 2. What Problem Does It Solve?

Ordinary arrays store elements in contiguous memory locations. This means:

- Inserting or deleting an element in the middle may require shifting many elements.
- The size of a static array is fixed.

A linked list solves this by storing elements in **non-contiguous memory**. Each node knows where the next node is through its pointer, so insertion and deletion only require updating a few pointers — no shifting of elements is needed.

## 3. Conceptual Understanding

Think of a singly linked list like a treasure hunt. Each clue (node) tells you where to find the next clue. You start at the first clue (head) and follow the pointers until you reach the end (NULL).

Unlike an array where you can jump directly to any index, in a linked list you must start from the head and walk through each node one by one to reach a specific position.

## 4. How It Works

Each node is an object allocated dynamically on the heap. The `Node` class looks like:

```cpp
class Node
{
public:
    int val;
    Node *next;
    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};
```

- `val` holds the data.
- `next` holds the memory address of the next node, or `NULL` if this is the last node.
- The constructor initializes a new node with the given value and sets `next` to `NULL`.

## 5. Visual Explanation

[Open Excalidraw Diagram](./linked-list-operations-notes.excalidraw)

The diagram illustrates:
- Node anatomy: each node has a `val` field and a `next` pointer.
- How nodes connect: head → [10 | next] → [20 | next] → [30 | NULL].
- NULL marks the end of the list.

```
HEAD
  |
  v
+------+------+     +------+------+     +------+------+
|  10  |  o---+---> |  20  |  o---+---> |  30  |  NULL |
+------+------+     +------+------+     +------+------+
```

- **HEAD**: identifies the first node.
- **Data (val)**: stores the node's value.
- **Next**: stores the link (address) to the next node.
- **NULL**: indicates that there is no next node.

## 6. Technical Theory

### Pointer Reference (`Node *&head`)

Normally, when you pass a pointer to a function, you pass it **by value** — the function gets a copy of the pointer. Changes to the copy do not affect the original pointer in the caller.

Using `Node *&head` passes the pointer **by reference**. The parameter `head` becomes an alias for the caller's pointer variable. Any assignment like `head = newNode` inside the function modifies the caller's pointer directly.

This is essential for operations like `insert_at_head`, where the head pointer itself may change.

```
Node *head   → passed by value (copy, changes are local only)
Node *&head  → passed by reference (alias, changes affect caller)
```

## 7. Internal Structure and Memory Organization

Linked list nodes are stored in **non-contiguous memory**. Each node can be anywhere in the heap, and nodes are connected through pointers rather than by physical adjacency.

```
Array (contiguous memory):
Index   0       1       2       3
      +-------+-------+-------+-------+
Val   |  10   |  20   |  30   |  40   |
      +-------+-------+-------+-------+

Linked List (non-contiguous memory):
      +------+------+     +------+------+     +------+------+
      |  10  |  o---+---> |  20  |  o---+---> |  30  |  NULL |
      +------+------+     +------+------+     +------+------+
         Address A         Address B         Address C
       (scattered in heap)
```

Each node requires extra memory for the `next` pointer compared to a plain array element.

## 8. Important Operations

This module covers four insertion operations:

1. **Insert at head** — add a new node at the beginning.
2. **Insert at tail** — add a new node at the end (without tail tracking, O(n)).
3. **Insert at any position** — add a new node at a specific index.
4. **Optimized insert at tail** — add a new node at the end using a tail pointer (O(1)).

Traversal (printing the list) is also covered as a helper operation.

## 9. Step-by-Step Execution

### Insert at Head

Initial: `head → [10 | next] → [20 | next] → [30 | NULL]`

Step 1: Create `newNode` with value 100.
```
newNode → [100 | NULL]
```

Step 2: Set `newNode->next = head` (new node points to current first node).
```
newNode → [100 | next] → [10 | next] → ...
```

Step 3: Set `head = newNode` (head now points to the new first node).
```
head → [100 | next] → [10 | next] → [20 | next] → [30 | NULL]
```

After inserting 100, 200, 300 at head: `300 → 200 → 100 → 10 → 20 → 30`

### Insert at Tail (without tail tracking)

Initial: `head → NULL` (empty list)

Step 1: Since `head == NULL`, set `head = newNode`.
```
head → [50 | NULL]
```

For a non-empty list, traverse from head to the last node (where `next == NULL`), then set `last->next = newNode`.

### Insert at Any Position

Initial: `head → [10 | next] → [20 | next] → [30 | NULL]`, insert 100 at position 2.

Step 1: Traverse `index - 1 = 1` step from head. `tmp` stops at the node with value 20.
Step 2: Set `newNode->next = tmp->next` (new node points to node 30).
Step 3: Set `tmp->next = newNode` (node 20 now points to new node).

Result: `10 → 20 → 100 → 30`

### Optimized Insert at Tail (with tail pointer)

Maintain a `tail` pointer that always points to the last node.

Step 1: Create `newNode`.
Step 2: Set `tail->next = newNode`.
Step 3: Set `tail = newNode`.

This avoids traversing the entire list — insertion is O(1).

## 10. C++ Implementation

See `main.cpp` for the complete, compilable implementation. Key functions:

```cpp
// Insert at head — O(1). No traversal needed.
void insert_at_head(Node *&head, int val)
{
    Node *newNode = new Node(val);
    newNode->next = head;
    head = newNode;
}

// Insert at tail — O(n) without tail tracking.
void insert_at_tail(Node *&head, int val)
{
    Node *newNode = new Node(val);
    if (head == NULL)
    {
        head = newNode;
        return;
    }
    Node *tmp = head;
    while (tmp->next != NULL)
    {
        tmp = tmp->next;
    }
    tmp->next = newNode;
}

// Insert at any position — O(n).
void insert_at_any_position(Node *&head, int index, int val)
{
    Node *newNode = new Node(val);
    Node *tmp = head;
    for (int i = 0; i < index - 1; i++)
    {
        tmp = tmp->next;
    }
    newNode->next = tmp->next;
    tmp->next = newNode;
}

// Optimized insert at tail — O(1) with tail pointer.
void insert_at_tail(Node *&head, Node *&tail, int val)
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
```

## 11. Complexity Analysis

| Operation | Time Complexity | Explanation |
|---|---|---|
| Insert at head | O(1) | No traversal needed; just update two pointers. |
| Insert at tail (no tail tracking) | O(n) | Must traverse all n nodes to find the last node. |
| Insert at any position | O(n) | May need to traverse up to position-1 nodes. |
| Optimized insert at tail (with tail) | O(1) | Direct access to last node via tail pointer. |
| Traversal / Print | O(n) | Must visit every node once. |
| Access by index | O(n) | Must traverse from head to the target index. |

Auxiliary space: O(1) for each operation (only a few pointer variables).

## 12. Advantages

| Advantage | Technical Reason |
|---|---|
| Dynamic size | Nodes are allocated individually; the list can grow without reallocating one contiguous block. |
| Efficient insertion at head | O(1) — only the head pointer and new node's next pointer need updating. |
| Efficient insertion when node is known | O(1) — just rewire two pointers; no shifting of elements. |

## 13. Disadvantages

| Disadvantage | Technical Reason |
|---|---|
| No random access | Must traverse from head sequentially; accessing index i takes O(i). |
| Extra memory per node | Each node needs space for the `next` pointer in addition to the data. |
| Insert at tail is O(n) without tail tracking | Must traverse the entire list to find the last node. |
| Cache unfriendly | Nodes are scattered in memory, so traversal has poor spatial locality compared to arrays. |

## 14. Comparison With Related Structures

| Characteristic | Array | Singly Linked List |
|---|---|---|
| Memory organization | Contiguous | Non-contiguous (nodes scattered) |
| Access by index | O(1) direct | O(n) sequential traversal |
| Insert at head | O(n) — shift all elements | O(1) — update pointers |
| Insert at tail | O(1) if space available | O(n) without tail, O(1) with tail |
| Space overhead | None per element | Extra pointer per node |
| Size flexibility | Fixed (static) or costly resize | Dynamic, grows node by node |

## 15. Practical Applications

- **Implementing other data structures**: Stacks and queues can be built using linked lists.
- **Memory management**: Operating systems use linked lists to track free memory blocks.
- **Undo functionality**: Each state can be a node, linked in sequence.
- **Adjacency list in graphs**: Each vertex's neighbors are stored in a linked list.
- **Music playlists**: Songs can be linked so the player moves to the next song via a pointer.

## 16. Common Mistakes and Misconceptions

| Mistake | What Goes Wrong | Correct Approach |
|---|---|---|
| Passing pointer by value (`Node *head`) | `head = newNode` inside the function only changes the local copy; the caller's head is unchanged. | Use `Node *&head` (reference) so the caller's pointer is modified. |
| Forgetting to handle empty list in `insert_at_tail` | `tmp->next` on a NULL `tmp` causes segmentation fault. | Check `if (head == NULL)` first and set `head = newNode`. |
| Rewiring pointers in wrong order | If `tmp->next = newNode` is done before `newNode->next = tmp->next`, the rest of the list is lost. | Set `newNode->next = tmp->next` first, then `tmp->next = newNode`. |
| Dangling pointer in pointer reference demo | `p = &y` where `y` is local makes `p` point to destroyed memory after the function returns. | Do not assign local variable addresses to reference parameters that outlive the function. |
| Assuming insert at tail is always O(1) | Without a tail pointer, you must traverse the whole list. | Maintain a `tail` pointer for O(1) tail insertion. |

## 17. Quick Revision

- **Singly linked list**: nodes with `val` and `next` pointer, connected linearly, ending in `NULL`.
- **Head**: pointer to the first node.
- **Pointer reference (`Node *&head`)**: lets a function modify the caller's pointer variable.
- **Insert at head**: O(1) — create node, link to old head, update head.
- **Insert at tail**: O(n) without tail tracking (traverse to end), O(1) with tail pointer.
- **Insert at any position**: O(n) — traverse to position-1, rewire pointers.
- **Extra memory**: each node needs space for the `next` pointer.

## 18. Key Takeaways

- Visualize before coding: draw the nodes and pointer changes on paper.
- `Node *&head` is required when a function needs to change where head points.
- Always handle the empty-list edge case in insertion functions.
- Order matters: set `newNode->next` before updating `tmp->next` to avoid losing the list.
- Trade-off: linked lists give up random access for flexible, efficient insertion/deletion.

## 19. What to Learn Next

- Doubly Linked List (nodes with both `next` and `prev` pointers).
- Circular Linked List (last node points back to head).
- Linked list deletion operations (delete at head, tail, and any position).
- Linked list search and update operations.
