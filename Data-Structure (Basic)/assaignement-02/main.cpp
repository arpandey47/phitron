/*
  Assignment 02 — Data Structure (Basic) Module 08 (Dec 24)

  Five problems from the assignment, each written as:
    1. a block comment  -> statement, constraints, samples
    2. a block comment  -> the solution program, kept commented out

  All solutions are kept commented out.
  To run one, remove the block-comment markers around its code
  and wrap the others the same way, then compile:

      g++ -std=c++17 -Wall -Wextra -pedantic -o main main.cpp
      ./main < input.txt

  Problems:
     1. Max - Min          — difference between max and min of a singly linked list
     2. Search X           — first index of a value X in a singly linked list (T test cases)
     3. Same or not        — compare two singly linked lists element by element
     4. Query list         — Q queries: insert head / insert tail / delete at index
     5. Remove duplicates  — delete nodes whose value already appeared earlier
*/

/*
=====================================================================
  Problem 1 — Max - Min
=====================================================================

Statement
    You need to take a singly linked list of integer values as input
    and print the difference between the maximum and minimum value of
    the singly linked list.

    Note: You must use singly linked list to solve this problem,
    otherwise you will not get marks.

Input
    Values of the singly linked list, terminated with -1.

Constraints
    1 <= N <= 10^5; N is the maximum number of nodes of the linked list.
    -10^9 <= V <= 10^9; V is the value of each node.

Output
    The difference between the maximum and minimum value.

Example 0
    Input : 2 4 1 5 3 6 -1
    Output: 5

Example 1
    Input : 2 -1
    Output: 0
=====================================================================
*/

/*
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
            this->next = nullptr;
      }
};

void add_input_at_tail(Node *&head, Node *&tail, int val)
{
      Node *newNode = new Node(val);
      if (head == nullptr)
      {
            head = newNode;
            tail = newNode;
            return;
      }
      tail->next = newNode;
      tail = newNode;
}

long long difference_between_maximum_minimum_value(Node *head)
{
      if (head == nullptr)
      {
            return 0;
      }

      int minimum = head->val;
      int maximum = head->val;
      head = head->next;

      while (head != nullptr)
      {
            if (head->val < minimum)
            {
                  minimum = head->val;
            }
            if (head->val > maximum)
            {
                  maximum = head->val;
            }
            head = head->next;
      }
      long long difference = maximum - minimum;
      return difference;
}

int main()
{
      Node *head = nullptr;
      Node *tail = nullptr;
      int val;

      while (cin >> val && val != -1)
      {
            add_input_at_tail(head, tail, val);
      }

      cout << difference_between_maximum_minimum_value(head) << endl;
      return 0;
}

*/

/*
=====================================================================
  Problem 2 — Search X
=====================================================================

Statement
    You need to take a singly linked list of integer values as input.
    Afterward, you will be given an integer value X. Your task is to
    determine whether X is present in the linked list or not. If it is
    present, print its first index from the left side; otherwise,
    print -1. Assume that the linked list's index starts with 0.

Input
    First line                   : T, the number of test cases.
    First line of each test case : values of the singly linked list,
                                   terminated with -1.
    Second line of each test case: X.

Constraints
    1 <= T <= 100
    1 <= N <= 10^5; N is the maximum number of nodes of the linked list.
    -10^9 <= V <= 10^9; V is the value of each node.
    -10^9 <= X <= 10^9

Output
    The index of X in the linked list (or -1 if absent).

Example 0
    Input :
      4
      1 2 3 4 5 -1
      3
      1 2 3 -1
      5
      1 -1
      1
      10 20 -1
      20
    Output:
      2
      -1
      0
      1
=====================================================================
*/

/*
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
            this->next = nullptr;
      }
};

void add_input_at_tail(Node *&head, Node *&tail, int val)
{
      Node *newNode = new Node(val);
      if (head == nullptr)
      {
            head = newNode;
            tail = newNode;
            return;
      }
      tail->next = newNode;
      tail = newNode;
}

int find_value(Node *head, int target)
{
      int index = 0;
      while (head != nullptr)
      {
            if (head->val == target)
            {
                  return index;
            }
            head = head->next;
            index++;
      }
      return -1;
}

int main()
{
      int t;
      cin >> t;

      while (t--)
      {
            Node *head = nullptr;
            Node *tail = nullptr;

            int val;
            while (cin >> val && val != -1)
            {
                  add_input_at_tail(head, tail, val);
            }

            int target;
            cin >> target;

            cout << find_value(head, target) << '\n';
      }

      return 0;
}
*/

/*
=====================================================================
  Problem 3 — Same or not
=====================================================================

Statement
    You will be given two singly linked lists of integer values as
    input. You need to check if all the elements of both lists are the
    same, which means both lists are the same. If they are the same
    print "YES" otherwise print "NO".

    Note: You must use singly linked list, otherwise you will not get
    marks.

Input
    First line  : values of the first singly linked list, terminated
                  with -1.
    Second line : values of the second singly linked list, terminated
                  with -1.

Constraints
    1 <= N1, N2 <= 1000; N1 and N2 are the maximum number of nodes of
                          the first and second linked list.
    0 <= V <= 1000; V is the value of each node.

Output
    "YES" or "NO".

Example 0
    Input :
      10 20 30 40 -1
      10 20 30 40 -1
    Output:
      YES

Example 1
    Input :
      10 20 30 40 -1
      10 20 30 -1
    Output:
      NO

Example 2
    Input :
      10 20 30 40 -1
      40 30 20 10 -1
    Output:
      NO
=====================================================================
*/

/*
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
            this->next = nullptr;
      }
};

void add_input_at_tail(Node *&head, Node *&tail, int val)
{
      Node *newNode = new Node(val);
      if (head == nullptr)
      {
            head = newNode;
            tail = newNode;
            return;
      }
      tail->next = newNode;
      tail = newNode;
}
void print_singly_linked_list(Node *head)
{
      while (head != nullptr)
      {
            cout << head->val << " ";
            head = head->next;
      }
      cout << endl;
}

bool check_same_to_same(Node *head1, Node *head2)
{
      Node *curr1 = head1;
      Node *curr2 = head2;

      while (curr1 != nullptr && curr2 != nullptr)
      {
            if (curr1->val != curr2->val)
            {
                  return false;
            }
            curr1 = curr1->next;
            curr2 = curr2->next;
      }

      return curr1 == nullptr && curr2 == nullptr;
}

int main()
{
      // First linkedlist input
      Node *head1 = nullptr;
      Node *tail1 = nullptr;
      while (true)
      {
            int val;
            cin >> val;
            if (val == -1)
            {
                  break;
            }
            add_input_at_tail(head1, tail1, val);
      }
      // Second linkedlist input
      Node *head2 = nullptr;
      Node *tail2 = nullptr;
      while (true)
      {
            int val;
            cin >> val;
            if (val == -1)
            {
                  break;
            }
            add_input_at_tail(head2, tail2, val);
      }
      bool isSame = check_same_to_same(head1, head2);
      isSame ? cout << "YES" << endl : cout << "NO" << endl;

      return 0;
}
*/

/*
=====================================================================
  Problem 4 — Query list
=====================================================================

Statement
    You have a singly linked list which is empty initially. Then you
    will be given Q queries. In each query you will be given two values
    X and V.

    If X is 0 that means you will insert the value V to the head of the
    linked list.
    If X is 1 then you will insert the value V to the tail of the linked
    list.
    If X is 2 then you will delete the value Vth index of the linked
    list. Assume that index starts from 0. If the index is invalid, then
    you shouldn't perform the deletion.
    After each query you need to print the linked list.

    Note: You must use singly linked list, otherwise you will not get
    marks.

Input
    First line   : Q.
    Next Q lines : X and V.

Constraints
    1 <= Q <= 1000
    0 <= X <= 2
    0 <= V <= 10^9

Output
    For each query output the updated linked list.

Example 0
    Input :
      4
      0 10
      1 20
      1 30
      0 40
    Output:
      10
      10 20
      10 20 30
      40 10 20 30

Example 1
    Input :
      11
      0 10
      2 5
      1 20
      1 30
      0 40
      2 0
      0 50
      2 2
      1 60
      2 3
      2 3
    Output:
      10
      10
      10 20
      10 20 30
      40 10 20 30
      10 20 30
      50 10 20 30
      50 10 30
      50 10 30 60
      50 10 30
      50 10 30

Example 2
    Input :
      10
      1 4
      2 1
      0 9
      0 10
      2 2
      1 5
      2 0
      2 1
      2 5
      2 2
    Output:
      4
      4
      9 4
      10 9 4
      10 9
      10 9 5
      9 5
      9
      9
      9
=====================================================================
*/

/*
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
            this->next = nullptr;
      }
};

void insert_at_head(Node *&head, Node *&tail, int val)
{
      Node *newNode = new Node(val);
      newNode->next = head;
      head = newNode;
      if (tail == nullptr)
      {
            tail = newNode;
      }
}

void insert_at_tail(Node *&head, Node *&tail, int val)
{
      Node *newNode = new Node(val);
      if (tail == nullptr)
      {
            head = tail = newNode;
            return;
      }
      tail->next = newNode;
      tail = newNode;
}

void delete_at_index(Node *&head, Node *&tail, int idx)
{
      if (head == nullptr || idx < 0)
      {
            return;
      }

      if (idx == 0)
      {
            Node *tmp = head;
            head = head->next;
            if (head == nullptr)
            {
                  tail = nullptr;
            }
            delete tmp;
            return;
      }

      Node *curr = head;
      for (int i = 0; i < idx - 1 && curr->next != nullptr; i++)
      {
            curr = curr->next;
      }

      if (curr->next == nullptr)
      {
            return;
      }

      Node *target = curr->next;
      curr->next = target->next;
      if (target == tail)
      {
            tail = curr;
      }
      delete target;
}

void print_list(Node *head)
{
      if (head == nullptr)
      {
            cout << endl;
            return;
      }
      while (head != nullptr)
      {
            cout << head->val << (head->next ? ' ' : '\n');
            head = head->next;
      }
}

int main()
{
      int t;
      cin >> t;

      Node *head = nullptr;
      Node *tail = nullptr;

      while (t--)
      {
            int x, v;
            cin >> x >> v;

            if (x == 0)
            {
                  insert_at_head(head, tail, v);
            }
            else if (x == 1)
            {
                  insert_at_tail(head, tail, v);
            }
            else if (x == 2)
            {
                  delete_at_index(head, tail, v);
            }

            print_list(head);
      }

      return 0;
}
*/

/*
=====================================================================
  Problem 5 — Remove duplicates
=====================================================================

Statement
    You will be given a singly linked list of integer values as input.
    You need to remove duplicate values from the linked list and finally
    print the linked list.

    The process is, for each node N, traverse from that node and delete
    all nodes where the values are same with N.

    Note: You must use singly linked list, otherwise you will not get
    marks.

Input
    First line: values of the singly linked list, terminated with -1.

Constraints
    1 <= N <= 1000; N is the maximum number of nodes of the linked list.
    0 <= V <= 1000; V is the value of each node.

Output
    The final linked list where there will be no duplicate values.

Example 0
    Input : 1 2 3 4 5 -1
    Output: 1 2 3 4 5

Example 1
    Input : 1 2 4 2 3 5 1 4 5 2 6 1 -1
    Output: 1 2 4 3 5 6

Example 2
    Input : 5 5 1 1 2 4 2 4 1 3 5 0 -1
    Output: 5 1 2 4 3 0

Example 3
    Input : 10 10 10 20 20 20 10 20 -1
    Output: 10 20
=====================================================================
*/

/*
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
            this->next = nullptr;
      }
};

void add_input_at_tail(Node *&head, Node *&tail, int val)
{
      Node *newNode = new Node(val);
      if (head == nullptr)
      {
            head = newNode;
            tail = newNode;
            return;
      }
      tail->next = newNode;
      tail = newNode;
}

void remove_duplicates(Node *head)
{
      for (Node *i = head; i != nullptr; i = i->next)
      {
            Node *prev = i;
            Node *j = i->next;

            while (j != nullptr)
            {
                  if (j->val == i->val)
                  {
                        Node *dup = j;
                        prev->next = j->next;
                        j = j->next;
                        delete dup;
                  }
                  else
                  {
                        prev = j;
                        j = j->next;
                  }
            }
      }
}

void print_list(Node *head)
{
      while (head != nullptr)
      {
            cout << head->val << (head->next ? ' ' : '\n');
            head = head->next;
      }
}

int main()
{
      Node *head = nullptr;
      Node *tail = nullptr;

      int val;
      while (cin >> val && val != -1)
      {
            add_input_at_tail(head, tail, val);
      }

      remove_duplicates(head);
      print_list(head);

      return 0;
}
*/
