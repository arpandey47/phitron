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

// Practice 1: Count the size of the linked list.
int get_size(Node *head)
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

// Practice 2: Check if the linked list contains any duplicate value.
// Assumes values are in the range [0, 100].
bool has_duplicate(Node *head)
{
    bool seen[101] = {false};
    Node *tmp = head;
    while (tmp != NULL)
    {
        if (seen[tmp->val])
        {
            return true;
        }
        seen[tmp->val] = true;
        tmp = tmp->next;
    }
    return false;
}

// Practice 3: Print the middle element(s).
// If even number of nodes, print the two middle values.
void print_middle(Node *head)
{
    int n = get_size(head);
    Node *tmp = head;
    if (n % 2 == 1)
    {
        // Odd: single middle at index n / 2
        for (int i = 0; i < n / 2; i++)
        {
            tmp = tmp->next;
        }
        cout << tmp->val << endl;
    }
    else
    {
        // Even: two middles at indices n/2 - 1 and n/2
        for (int i = 0; i < n / 2 - 1; i++)
        {
            tmp = tmp->next;
        }
        cout << tmp->val << " " << tmp->next->val << endl;
    }
}

// Practice 4: Check if the linked list is sorted in ascending order.
bool is_sorted(Node *head)
{
    Node *tmp = head;
    while (tmp != NULL && tmp->next != NULL)
    {
        if (tmp->val > tmp->next->val)
        {
            return false;
        }
        tmp = tmp->next;
    }
    return true;
}

// Insert at head helper for building test lists.
void insert_at_head(Node *&head, int val)
{
    Node *newNode = new Node(val);
    newNode->next = head;
    head = newNode;
}

int main()
{
    // Practice 1: Create list and print size.
    // Sample: 2 1 5 3 4 8 9 -> size 7
    Node *list1 = NULL;
    insert_at_head(list1, 9);
    insert_at_head(list1, 8);
    insert_at_head(list1, 4);
    insert_at_head(list1, 3);
    insert_at_head(list1, 5);
    insert_at_head(list1, 1);
    insert_at_head(list1, 2);
    cout << "List: ";
    print_linked_list(list1);
    cout << "Size: " << get_size(list1) << endl; // 7

    // Practice 2: Check duplicates.
    // Sample: 5 4 8 6 2 1 -> NO
    Node *list2 = NULL;
    insert_at_head(list2, 1);
    insert_at_head(list2, 2);
    insert_at_head(list2, 6);
    insert_at_head(list2, 8);
    insert_at_head(list2, 4);
    insert_at_head(list2, 5);
    cout << "List: ";
    print_linked_list(list2);
    cout << (has_duplicate(list2) ? "YES" : "NO") << endl; // NO

    // Sample: 2 4 5 6 7 4 -> YES
    Node *list3 = NULL;
    insert_at_head(list3, 4);
    insert_at_head(list3, 7);
    insert_at_head(list3, 6);
    insert_at_head(list3, 5);
    insert_at_head(list3, 4);
    insert_at_head(list3, 2);
    cout << "List: ";
    print_linked_list(list3);
    cout << (has_duplicate(list3) ? "YES" : "NO") << endl; // YES

    // Practice 3: Print middle element.
    // Sample: 2 4 6 8 10 -> 6
    Node *list4 = NULL;
    insert_at_head(list4, 10);
    insert_at_head(list4, 8);
    insert_at_head(list4, 6);
    insert_at_head(list4, 4);
    insert_at_head(list4, 2);
    cout << "List: ";
    print_linked_list(list4);
    cout << "Middle: ";
    print_middle(list4); // 6

    // Sample: 1 2 3 4 5 6 -> 3 4
    Node *list5 = NULL;
    insert_at_head(list5, 6);
    insert_at_head(list5, 5);
    insert_at_head(list5, 4);
    insert_at_head(list5, 3);
    insert_at_head(list5, 2);
    insert_at_head(list5, 1);
    cout << "List: ";
    print_linked_list(list5);
    cout << "Middle: ";
    print_middle(list5); // 3 4

    // Practice 4: Check if sorted ascending.
    // Sample: 1 5 6 8 9 -> YES
    Node *list6 = NULL;
    insert_at_head(list6, 9);
    insert_at_head(list6, 8);
    insert_at_head(list6, 6);
    insert_at_head(list6, 5);
    insert_at_head(list6, 1);
    cout << "List: ";
    print_linked_list(list6);
    cout << (is_sorted(list6) ? "YES" : "NO") << endl; // YES

    // Sample: 2 4 6 5 8 4 -> NO
    Node *list7 = NULL;
    insert_at_head(list7, 4);
    insert_at_head(list7, 8);
    insert_at_head(list7, 5);
    insert_at_head(list7, 6);
    insert_at_head(list7, 4);
    insert_at_head(list7, 2);
    cout << "List: ";
    print_linked_list(list7);
    cout << (is_sorted(list7) ? "YES" : "NO") << endl; // NO

    return 0;
}
