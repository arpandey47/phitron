/*=====================================================================
  Module 3 — Singly Linked List: Extra Practice
=====================================================================

  Six coding exercises. Each one is written as:
    1. a block comment  -> the exercise statement
    2. a block comment  -> a solution program, kept commented out

  Everything is kept commented out (an empty translation unit is fine).
  To run one solution, remove the block-comment markers around its code
  and wrap the others the same way, then compile:

      g++ -std=c++17 -Wall -Wextra -pedantic -o extrapractice extrapractice.cpp
      ./extrapractice < input.txt

  All solutions share the same Node class:

      class Node { public: int val; Node *next; Node(int v) ... };
=====================================================================*/

/*
---------------------------------------------------------------------
  Exercise 1 — build a list and print it
---------------------------------------------------------------------

  Build the list 10 -> 20 -> 30 -> 40 using new Node(...), then print
  every value on its own line with a traversal loop.

  Expected output:

      10
      20
      30
      40
---------------------------------------------------------------------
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
            this->next = NULL;
      }
};

int main()
{
      Node *head = new Node(10);
      head->next = new Node(20);
      head->next->next = new Node(30);
      head->next->next->next = new Node(40);

      for (Node *tmp = head; tmp != NULL; tmp = tmp->next)
      {
            cout << tmp->val << endl;
      }

      return 0;
}
*/

/*
---------------------------------------------------------------------
  Exercise 2 — count the nodes
---------------------------------------------------------------------

  Given a list, print how many nodes it has.
  The list in output.txt has 4 nodes: 10 20 30 400.

  Example (input.txt supplies nothing — the list is built in code):

      4
---------------------------------------------------------------------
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
            this->next = NULL;
      }
};

int main()
{
      Node *head = new Node(10);
      head->next = new Node(20);
      head->next->next = new Node(30);
      head->next->next->next = new Node(400);

      int cnt = 0;
      for (Node *tmp = head; tmp != NULL; tmp = tmp->next)
      {
            cnt++;
      }
      cout << cnt << endl;

      return 0;
}
*/

/*
---------------------------------------------------------------------
  Exercise 3 — sum of all values
---------------------------------------------------------------------

  Print the sum of every val in the list.
  For 10 20 30 400 the answer is 460.
---------------------------------------------------------------------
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
            this->next = NULL;
      }
};

int main()
{
      Node *head = new Node(10);
      head->next = new Node(20);
      head->next->next = new Node(30);
      head->next->next->next = new Node(400);

      int sum = 0;
      for (Node *tmp = head; tmp != NULL; tmp = tmp->next)
      {
            sum += tmp->val;
      }
      cout << sum << endl;

      return 0;
}
*/

/*
---------------------------------------------------------------------
  Exercise 4 — search for a value
---------------------------------------------------------------------

  Print "found" if the value 30 exists in the list, otherwise
  "Not found". Stop walking as soon as you find it.

  Expected output:

      found
---------------------------------------------------------------------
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
            this->next = NULL;
      }
};

int main()
{
      Node *head = new Node(10);
      head->next = new Node(20);
      head->next->next = new Node(30);
      head->next->next->next = new Node(400);

      bool found = false;
      for (Node *tmp = head; tmp != NULL; tmp = tmp->next)
      {
            if (tmp->val == 30)
            {
                  found = true;
                  break;
            }
      }
      cout << (found ? "found" : "Not found") << endl;

      return 0;
}
*/

/*
---------------------------------------------------------------------
  Exercise 5 — the k-th node (1-based)
---------------------------------------------------------------------

  Print the value of the k-th node, counting from 1. If the list is
  shorter than k, print -1.

  With k = 3 the answer is 30; with k = 9 the answer is -1.
---------------------------------------------------------------------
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
            this->next = NULL;
      }
};

int main()
{
      Node *head = new Node(10);
      head->next = new Node(20);
      head->next->next = new Node(30);
      head->next->next->next = new Node(400);

      int k = 3;
      Node *tmp = head;
      for (int i = 1; i < k && tmp != NULL; i++)
      {
            tmp = tmp->next;
      }

      if (tmp == NULL)
      {
            cout << -1 << endl;
      }
      else
      {
            cout << tmp->val << endl;
      }

      return 0;
}
*/

/*
---------------------------------------------------------------------
  Exercise 6 — insert a node at the head
---------------------------------------------------------------------

  Insert a new node with value 5 at the FRONT of the list, so the list
  becomes 5 -> 10 -> 20 -> 30 -> 400, then print it.

  The one tricky line: the new node must point at the old head BEFORE
  head is moved.

  Expected output:

      5
      10
      20
      30
      400
---------------------------------------------------------------------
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
            this->next = NULL;
      }
};

int main()
{
      Node *head = new Node(10);
      head->next = new Node(20);
      head->next->next = new Node(30);
      head->next->next->next = new Node(400);

      Node *fresh = new Node(5);
      fresh->next = head; // point at the old head first
      head = fresh;       // then move head to the new node

      for (Node *tmp = head; tmp != NULL; tmp = tmp->next)
      {
            cout << tmp->val << endl;
      }

      return 0;
}
*/
