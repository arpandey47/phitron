#include <bits/stdc++.h>
using namespace std;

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

// Forward traversal using next — O(n).
void print_forward(Node *head)
{
    Node *tmp = head;
    while (tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
}

// Backward traversal using prev — O(n). Needs the tail node.
void print_backward(Node *tail)
{
    Node *tmp = tail;
    while (tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->prev;
    }
    cout << endl;
}

// Insert at head — O(1). head and tail are passed by reference so the
// caller's pointers are updated.
void insert_at_head(Node *&head, Node *&tail, int val)
{
    Node *newNode = new Node(val);
    if (head == NULL)
    {
        head = newNode;
        tail = newNode;
        return;
    }
    newNode->next = head;
    head->prev = newNode;
    head = newNode;
}

// Insert at tail — O(1) with a maintained tail pointer.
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
    newNode->prev = tail;
    tail = newNode;
}

// Insert at 0-based index. index == 0 inserts at head; index == size
// appends at tail; anything in between inserts after the (index - 1)th node.
void insert_at_any_position(Node *&head, Node *&tail, int index, int val)
{
    if (index < 0)
    {
        cout << "Invalid index" << endl;
        return;
    }
    if (index == 0)
    {
        insert_at_head(head, tail, val);
        return;
    }

    Node *newNode = new Node(val);
    Node *tmp = head;
    for (int i = 0; i < index - 1; i++)
    {
        if (tmp == NULL || tmp->next == NULL)
        {
            cout << "Invalid index" << endl;
            return;
        }
        tmp = tmp->next;
    }
    if (tmp->next == NULL)
    {
        insert_at_tail(head, tail, val);
        return;
    }

    newNode->next = tmp->next;
    tmp->next->prev = newNode;
    tmp->next = newNode;
    newNode->prev = tmp;
}

// Delete at head — O(1).
void delete_at_head(Node *&head, Node *&tail)
{
    if (head == NULL)
    {
        return;
    }
    Node *deleteNode = head;
    head = head->next;
    delete deleteNode;
    if (head == NULL)
    {
        tail = NULL;
        return;
    }
    head->prev = NULL;
}

// Delete at tail — O(1) with a maintained tail pointer.
void delete_at_tail(Node *&head, Node *&tail)
{
    if (head == NULL)
    {
        return;
    }
    Node *deleteNode = tail;
    tail = tail->prev;
    delete deleteNode;
    if (tail == NULL)
    {
        head = NULL;
        return;
    }
    tail->next = NULL;
}

// Delete at 0-based index. Index 0 deletes the head; deleting the last node
// also updates tail.
void delete_from_any_position(Node *&head, Node *&tail, int idx)
{
    if (head == NULL || idx < 0)
    {
        cout << "Invalid index" << endl;
        return;
    }
    if (idx == 0)
    {
        delete_at_head(head, tail);
        return;
    }

    Node *tmp = head;
    for (int i = 0; i < idx - 1; i++)
    {
        if (tmp == NULL || tmp->next == NULL)
        {
            cout << "Invalid index" << endl;
            return;
        }
        tmp = tmp->next;
    }
    if (tmp == NULL || tmp->next == NULL)
    {
        cout << "Invalid index" << endl;
        return;
    }

    Node *deleteNode = tmp->next;
    tmp->next = tmp->next->next;
    if (tmp->next != NULL)
    {
        tmp->next->prev = tmp;
    }
    else
    {
        tail = tmp;
    }
    delete deleteNode;
}

int main()
{
    // Build a list from input, terminated by -1.
    Node *head = NULL;
    Node *tail = NULL;
    int val;
    while (true)
    {
        cin >> val;
        if (val == -1)
        {
            break;
        }
        insert_at_tail(head, tail, val);
    }

    cout << "Forward: ";
    print_forward(head);
    cout << "Backward: ";
    print_backward(tail);

    insert_at_head(head, tail, 5);
    insert_at_tail(head, tail, 60);
    insert_at_any_position(head, tail, 3, 25);

    cout << "After inserts: ";
    print_forward(head);
    cout << "After inserts (backward): ";
    print_backward(tail);

    delete_at_head(head, tail);
    delete_at_tail(head, tail);
    delete_from_any_position(head, tail, 1);

    cout << "After deletes: ";
    print_forward(head);
    cout << "After deletes (backward): ";
    print_backward(tail);

    return 0;
}