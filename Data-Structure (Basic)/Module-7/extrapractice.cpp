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

// Practice 1: count nodes by walking next — O(n), O(1) space.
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

// Practice 2: search by value, return the 0-based index or -1 — O(n).
int search_value(Node *head, int val)
{
    int index = 0;
    Node *tmp = head;
    while (tmp != NULL)
    {
        if (tmp->val == val) return index;
        tmp = tmp->next;
        index++;
    }
    return -1;
}

// Practice 3: delete the first node with a given value.
// Handles head, middle, tail, not-found, and empty list.
bool delete_by_value(Node *&head, Node *&tail, int val)
{
    if (head == NULL) return false;

    Node *tmp = head;
    while (tmp != NULL && tmp->val != val) tmp = tmp->next;
    if (tmp == NULL) return false; // not found

    if (tmp == head)
    {
        Node *deleteNode = head;
        head = head->next;
        delete deleteNode;
        if (head == NULL) tail = NULL;
        else head->prev = NULL;
        return true;
    }

    if (tmp == tail)
    {
        Node *deleteNode = tail;
        tail = tail->prev;
        delete deleteNode;
        if (tail == NULL) head = NULL;
        else tail->next = NULL;
        return true;
    }

    tmp->prev->next = tmp->next;
    tmp->next->prev = tmp->prev;
    delete tmp;
    return true;
}

// Practice 4: reverse the list by swapping prev/next of every node,
// then swapping head and tail — O(n) time, O(1) space.
void reverse_list(Node *&head, Node *&tail)
{
    Node *current = head;
    Node *temp = NULL;
    while (current != NULL)
    {
        temp = current->prev;
        current->prev = current->next;
        current->next = temp;
        current = current->prev; // old next, now stored in prev
    }
    temp = head;
    head = tail;
    tail = temp;
}

// Practice 5: insert a value into a sorted DLL, keeping it sorted.
// Duplicates go before the existing equal value (stable enough for this exercise).
void insert_sorted(Node *&head, Node *&tail, int val)
{
    Node *newNode = new Node(val);
    if (head == NULL || val <= head->val)
    {
        newNode->next = head;
        if (head != NULL) head->prev = newNode;
        else tail = newNode;
        head = newNode;
        return;
    }

    Node *tmp = head;
    while (tmp->next != NULL && tmp->next->val < val) tmp = tmp->next;

    newNode->next = tmp->next;
    if (tmp->next != NULL) tmp->next->prev = newNode;
    else                    tail = newNode;
    tmp->next = newNode;
    newNode->prev = tmp;
}

// Practice 6: check whether the list reads the same forward and backward.
// Two pointers move toward the middle from both ends — O(n) time, O(1) space.
bool is_palindrome(Node *head, Node *tail)
{
    Node *left = head;
    Node *right = tail;
    while (left != right && left->prev != right)
    {
        if (left->val != right->val) return false;
        left = left->next;
        right = right->prev;
    }
    return true;
}

// Practice 7: find the middle node with slow/fast pointers.
// Returns the upper middle for an even number of nodes — O(n) time, O(1) space.
Node *find_middle(Node *head)
{
    if (head == NULL) return NULL;
    Node *slow = head;
    Node *fast = head;
    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

int main()
{
    Node *head = NULL;
    Node *tail = NULL;

    // Build: 10 20 30 40 50
    for (int v : {10, 20, 30, 40, 50}) insert_at_tail(head, tail, v);

    cout << "List: ";
    print_forward(head);

    cout << "Count: " << count_nodes(head) << endl;                 // 5
    cout << "Search 30 at index: " << search_value(head, 30) << endl; // 2
    cout << "Search 99 at index: " << search_value(head, 99) << endl; // -1

    cout << "Delete 20 (middle): " << delete_by_value(head, tail, 20) << endl;
    cout << "List: ";
    print_forward(head);                                             // 10 30 40 50

    cout << "Delete 10 (head): " << delete_by_value(head, tail, 10) << endl;
    cout << "Delete 50 (tail): " << delete_by_value(head, tail, 50) << endl;
    cout << "List: ";
    print_forward(head);                                             // 30 40

    insert_sorted(head, tail, 35);
    insert_sorted(head, tail, 5);
    insert_sorted(head, tail, 100);
    cout << "After sorted inserts: ";
    print_forward(head);                                             // 5 30 35 40 100

    reverse_list(head, tail);
    cout << "Reversed forward: ";
    print_forward(head);                                             // 100 40 35 30 5
    cout << "Reversed backward: ";
    print_backward(tail);                                            // 5 30 35 40 100

    Node *middle = find_middle(head);
    cout << "Middle of reversed list: " << (middle ? middle->val : -1) << endl; // 35

    Node *phead = NULL, *ptail = NULL;
    for (int v : {1, 2, 3, 2, 1}) insert_at_tail(phead, ptail, v);
    cout << "Palindrome 1 2 3 2 1: " << is_palindrome(phead, ptail) << endl; // 1

    insert_at_tail(phead, ptail, 4);
    cout << "Palindrome 1 2 3 2 1 4: " << is_palindrome(phead, ptail) << endl; // 0

    return 0;
}