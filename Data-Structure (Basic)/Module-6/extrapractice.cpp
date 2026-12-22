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

// Practice 1: Count the number of nodes in the list.
int count_nodes(Node *head)
{
    int count = 0;
    Node *tmp = head;
    while (tmp != NULL)
    {
        count++;
        tmp = tmp->next;
    }
    return count;
}

// Practice 2: Search for a value. Return 1 if found, 0 otherwise.
int search(Node *head, int key)
{
    Node *tmp = head;
    while (tmp != NULL)
    {
        if (tmp->val == key)
        {
            return 1;
        }
        tmp = tmp->next;
    }
    return 0;
}

// Practice 3: Reverse the linked list iteratively (change pointers).
void reverse_list(Node *&head)
{
    Node *prev = NULL;
    Node *curr = head;
    while (curr != NULL)
    {
        Node *nextNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextNode;
    }
    head = prev;
}

// Practice 4: Delete the first node with a given value.
void delete_by_value(Node *&head, int key)
{
    if (head == NULL)
    {
        return;
    }
    if (head->val == key)
    {
        Node *del = head;
        head = head->next;
        delete del;
        return;
    }
    Node *tmp = head;
    while (tmp->next != NULL && tmp->next->val != key)
    {
        tmp = tmp->next;
    }
    if (tmp->next == NULL)
    {
        return; // value not found
    }
    Node *del = tmp->next;
    tmp->next = tmp->next->next;
    delete del;
}

int main()
{
    // Build list: 5 10 15 20
    Node *head = NULL;
    Node *tail = NULL;
    insert_at_tail(head, tail, 5);
    insert_at_tail(head, tail, 10);
    insert_at_tail(head, tail, 15);
    insert_at_tail(head, tail, 20);

    cout << "List: ";
    print_linked_list(head); // 5 10 15 20

    cout << "Count: " << count_nodes(head) << endl; // 4

    cout << "Search 15: " << search(head, 15) << endl; // 1
    cout << "Search 99: " << search(head, 99) << endl; // 0

    reverse_list(head);
    cout << "Reversed: ";
    print_linked_list(head); // 20 15 10 5

    delete_by_value(head, 15);
    cout << "After delete 15: ";
    print_linked_list(head); // 20 10 5

    return 0;
}
