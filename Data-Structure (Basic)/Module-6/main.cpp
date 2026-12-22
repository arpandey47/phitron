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

// Build a list from sentinel input (-1 terminates), O(1) per insert with tail.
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

// Reverse print using recursion — O(n) time, O(n) call-stack space.
void print_reverse(Node *tmp)
{
    if (tmp == NULL)
    {
        return;
    }
    print_reverse(tmp->next);
    cout << tmp->val << " ";
}

// Delete at head — O(1).
void delete_at_head(Node *&head)
{
    if (head == NULL)
    {
        return;
    }
    Node *deleteNode = head;
    head = head->next;
    delete deleteNode;
}

// Delete at any position — O(n).
void delete_at_any_position(Node *&head, int index)
{
    if (head == NULL)
    {
        return;
    }
    Node *tmp = head;
    for (int i = 0; i < index - 1; i++)
    {
        tmp = tmp->next;
        if (tmp == NULL)
        {
            return; // invalid position
        }
    }
    Node *deleteNode = tmp->next;
    if (deleteNode == NULL)
    {
        return; // invalid position
    }
    tmp->next = tmp->next->next;
    delete deleteNode;
}

// Delete at tail — O(n).
void delete_at_tail(Node *&head, Node *&tail)
{
    if (head == NULL)
    {
        return;
    }
    if (head->next == NULL)
    {
        delete head;
        head = NULL;
        tail = NULL;
        return;
    }
    Node *tmp = head;
    while (tmp->next->next != NULL)
    {
        tmp = tmp->next;
    }
    delete tmp->next;
    tmp->next = NULL;
    tail = tmp;
}

// Selection sort by swapping values — O(n^2).
void sort_linked_list(Node *head)
{
    for (Node *i = head; i != NULL && i->next != NULL; i = i->next)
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

int main()
{
    // --- Build list from input (sentinel -1) ---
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
        insert_at_tail_optimized(head, tail, val);
    }

    cout << "Forward: ";
    print_linked_list(head);       // 10 20 30 40
    cout << "Reverse: ";
    print_reverse(head);           // 40 30 20 10
    cout << endl;

    // --- Delete at head ---
    delete_at_head(head);
    cout << "After delete head: ";
    print_linked_list(head);       // 20 30 40

    // --- Delete at any position (index 1 -> value 30) ---
    delete_at_any_position(head, 1);
    cout << "After delete pos 1: ";
    print_linked_list(head);       // 20 40

    // --- Delete at tail ---
    delete_at_tail(head, tail);
    cout << "After delete tail: ";
    print_linked_list(head);       // 20
    cout << "tail = " << tail->val << endl; // tail = 20

    // --- Rebuild and sort ---
    Node *head2 = NULL;
    Node *tail2 = NULL;
    int arr[] = {30, 10, 20, 5};
    for (int x : arr)
    {
        insert_at_tail_optimized(head2, tail2, x);
    }
    sort_linked_list(head2);
    cout << "Sorted: ";
    print_linked_list(head2);      // 5 10 20 30

    return 0;
}
