/*
  Module 3 — Singly Linked List (Data-Structure Basic)

  Every demo from the class is written as:
    1. a block comment  -> what it shows (statement, example, expected output)
    2. a block comment  -> the demo program, kept commented out

  All demos are kept commented out.
  To run one, remove the block-comment markers around its code
  and wrap the others the same way, then compile:

      g++ -std=c++17 -Wall -Wextra -pedantic -o main main.cpp
      ./main < input.txt

  Demos:
     1. stack nodes         — Node objects link themselves by address
     2. constructor         — Node(int val) sets val and next = NULL
     3. dynamic nodes       — new Node(...) on the heap (IMPORTANT
                               CORRECTION: the original had a bug that
                               orphans a node — see the note inside)
     4. printing a list     — the traversal loop with a temp pointer
                               (input.txt / output.txt record this demo;
                               it needs no input, and prints the list
                               twice because the loop is run again
                               after tmp = head)
*/

/*
---------------------------------------------------------------------
  Demo 1 — stack nodes: linking Node objects by address
---------------------------------------------------------------------

  Read: three Node objects live on the stack. a.next = &b stores the
  ADDRESS of b inside a, so the three objects form a chain:

      a ──▶ b ──▶ c ──▶ NULL

  (*a.next).val and a.next->val are two ways to say the same thing:
  "go to the node a points at, then read its val".

  Expected output:

      10
      20
      30
      20
      30
      20
---------------------------------------------------------------------
*/

/*
#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
      int val;
      Node *next; // because it is pointing to the next node
};

int main()
{
      Node a, b, c;
      a.val = 10;
      b.val = 20;
      c.val = 30;
      a.next = &b;
      b.next = &c;
      c.next = NULL;

      cout << a.val << endl;
      cout << (*a.next).val << endl;
      cout << (*(*a.next).next).val << endl; // complicated

      // easy way to access — -> is shorthand for (*ptr).
      cout << a.next->val << endl;
      cout << b.next->val << endl;
      cout << a.next->val << endl;

      return 0;
}
*/

/*
---------------------------------------------------------------------
  Demo 2 — constructor: Node(int val)
---------------------------------------------------------------------

  Read: the constructor fills val and sets next = NULL, so a freshly
  created node never has a garbage pointer. Linking is one line:
  a.next = &b.

  Expected output:

      10
      20
      30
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
      Node a(10), b(20), c(30);
      a.next = &b;
      b.next = &c;

      cout << a.val << endl;
      cout << a.next->val << endl;
      cout << a.next->next->val << endl;

      return 0;
}
*/

/*
---------------------------------------------------------------------
  Demo 3 — dynamic nodes: new Node(...) on the heap
---------------------------------------------------------------------

  Read: new Node(10) creates a node somewhere on the heap and returns
  its address — that is why head, a and b are Node * (pointers).

      head ──▶ 10 ──▶ 20 ──▶ 30 ──▶ NULL

  Expected output: (none — this demo only builds the list)

  IMPORTANT CORRECTION
      My original notes wrote:

          head->next = a; // because a returns a pointer address, not a value
          head->next = b;

      The second line OVERWRITES the first: head ends up pointing at
      b, node a (value 20) is orphaned, and its heap memory leaks.
      The correct second link is a->next = b, as below.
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
      Node *a = new Node(20);
      Node *b = new Node(30);

      head->next = a; // a already holds an address, so no & needed
      a->next = b;    // CORRECTION: was head->next = b (overwrote a)

      // The nodes stay alive until you delete them — this demo
      // deliberately never frees them, like the class version.

      return 0;
}
*/

/*
---------------------------------------------------------------------
  Demo 4 — printing a list: the traversal loop
---------------------------------------------------------------------

  Read: start a temporary pointer at head and walk the chain until
  NULL. Each step prints one node.

      tmp = head
      while (tmp != NULL) {
            print tmp->val
            tmp = tmp->next
      }

  The class demo runs the loop twice (the second time after
  tmp = head), which is why output.txt contains two identical
  passes — the second pass shows that tmp can be reset and the
  list walked again from the start.

  Expected output (output.txt records this demo; no input needed):

      10
      20
      30
      400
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
      Node *a = new Node(20);
      Node *b = new Node(30);
      Node *tail = new Node(400);

      head->next = a;
      a->next = b;
      b->next = tail;

      // walk the whole list once
      Node *tmp = head;
      while (tmp != NULL)
      {
            cout << tmp->val << endl;
            tmp = tmp->next;
      }

      // reset tmp and walk it again — same list, second pass
      tmp = head;
      while (tmp != NULL)
      {
            cout << tmp->val << endl;
            tmp = tmp->next;
      }

      return 0;
}
*/
