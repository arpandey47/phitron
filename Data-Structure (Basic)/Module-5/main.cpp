#include <bits/stdc++.h>
using namespace std;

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

// Pointer reference: passing pointer by reference.
// With Node *&head, the parameter is an alias for the caller's pointer,
// so head = newNode inside the function changes the caller's head.
void fun(int *&p)
{
    int y = 100;
    p = &y; // Warning: y is local; p becomes dangling after fun() returns.
}

// Insert at head — O(1). No traversal needed.
void insert_at_head(Node *&head, int val)
{
    Node *newNode = new Node(val);
    newNode->next = head;
    head = newNode;
}

// Print the linked list — O(n).
void print_linked_list(Node *head)
{
    Node *tmp = head;
    while (tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
}

// Insert at tail without tail tracking — O(n).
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

// Optimized insert at tail with tail pointer — O(1).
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

int main()
{
    // --- Insert at head ---
    cout << "Insert at head:" << endl;
    Node *head = new Node(10);
    Node *a = new Node(20);
    Node *b = new Node(30);
    head->next = a;
    a->next = b;
    insert_at_head(head, 100);
    insert_at_head(head, 200);
    insert_at_head(head, 300);
    print_linked_list(head); // 300 200 100 10 20 30

    // --- Insert at tail (without tail tracking) ---
    cout << "Insert at tail:" << endl;
    Node *head2 = NULL;
    insert_at_tail(head2, 50);
    print_linked_list(head2); // 50

    // --- Insert at any position ---
    cout << "Insert at any position:" << endl;
    Node *head3 = new Node(10);
    Node *a3 = new Node(20);
    Node *b3 = new Node(30);
    head3->next = a3;
    a3->next = b3;
    insert_at_any_position(head3, 2, 100);
    insert_at_any_position(head3, 2, 200);
    print_linked_list(head3); // 10 20 200 100 30

    // --- Optimized insert at tail (with tail pointer) ---
    cout << "Optimized insert at tail:" << endl;
    Node *head4 = new Node(10);
    Node *a4 = new Node(20);
    Node *tail4 = new Node(30);
    head4->next = a4;
    a4->next = tail4;
    insert_at_tail_optimized(head4, tail4, 40);
    insert_at_tail_optimized(head4, tail4, 50);
    insert_at_tail_optimized(head4, tail4, 60);
    print_linked_list(head4);      // 10 20 30 40 50 60
    cout << "tail = " << tail4->val << endl; // tail = 60

    return 0;
}
