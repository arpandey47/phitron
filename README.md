# Phitron — Fundamentals of Competitive Programming

This repository is my **C programming learning journey** — from the very first `printf()` up to
pointers, recursion and 2D arrays. Everything here comes from the Phitron Foundation Track
course: class notes, problem statements, my solutions, quizzes and practice sets.

I keep it organized so that I can revise any topic later without rewatching the class. Every
folder follows the same shape:

```text
Module-X/
├── readme.md     ← my notes for the topic (definition, example, code, corrections)
├── quiz.md       ← practice questions with answers (as comments)
├── main.c        ← problem statements + my solutions (kept as block comments)
├── input.txt     ← last input I tested with
└── output.txt    ← output produced for that input
```

**How to use a `main.c`:** all solutions are commented out. To run one, uncomment it and comment
the others, then compile:

```bash
gcc -Wall -Wextra -o main main.c
./main < input.txt
```

---

## Folder Layout

```text
.
├── C/                      ← everything from the C course
│   ├── Module-1 … 19       ← theory modules + extra-practice sets
│   ├── Assaignment-1..3    ← graded assignment problem sets
│   ├── Mid-Exam            ← my mid-exam solutions
│   └── week-1, week-2      ← weekly problem-solving practice
├── c++/                    ← C++ for DSA track
│   ├── Module-1 … 3        ← basic C++, dynamic memory, class & object
│   └── Mid-Exam            ← C++ mid-term solutions
├── Data-Structure (Basic)/ ← Data Structure (Basic) track
│   ├── Module-1            ← time and space complexity
│   ├── Module-2            ← STL vector + binary search
│   ├── Module-3            ← singly linked list
│   ├── Module-5            ← singly linked list operations (insert at head/tail/position)
│   ├── Module-6            ← more linked list operations (input, reverse print, delete, sort)
│   ├── Module-7            ← doubly linked list (forward/backward traversal, insert/delete at head/tail/position)
│   ├── assaignement-01     ← assignment 01: arrays + pattern problem set
│   └── assaignement-02     ← assignment 02: singly linked list (max-min, search, equality, query insert/delete, remove duplicates)
├── test-Contest/           ← practice contest problem set
├── Pattern-Printing/       ← 11 nested-loop patterns (index below)
├── Plan.md                 ← my 52-week study plan
├── course-outline.md       ← official schedule mapped to folders
└── readme.md               ← this file
```

---

## Topic Index

### Core Modules

| Module | Topic | Notes | Quiz |
| ------ | ----- | ----- | ---- |
| [Module 1](C/Module-1/readme.md) | Introduction to Programming with C — first program, `stdio.h`, `main()`, input/output | ✓ | ✓ |
| [Module 2](C/Module-2/readme.md) | Operators and Conditional Statements — arithmetic, `if` / `else`, comparison | ✓ | ✓ |
| [Module 3](C/Module-3/readme.md) | Loops — `while`, `for`, `do-while`, break/continue | ✓ | ✓ |
| [Module 5](C/Module-5/readme.md) | Conditions Problem Set — practice problems on `if`/`else` | ✓ | — |
| [Module 6](C/Module-6/readme.md) | Loops Problem Set — practice problems on loops | ✓ | ✓ |
| [Module 7](C/Module-7/readme.md) | Arrays — declaration, indexing, traversal, common mistakes | ✓ | ✓ |
| [Module 9](C/Module-9/readme.md) | Array Insert, Delete, Swap and Reverse | ✓ | ✓ |
| [Module 10](C/Module-10/readme.md) | Strings — character arrays, `\0`, input, iteration | ✓ | ✓ |
| [Module 11](C/Module-11/readme.md) | String Functions — `strcpy`, `strcat`, `strcmp` | ✓ | ✓ |
| [Module 13](C/Module-13/readme.md) | Nested Loop Recap — star patterns and pair sum | ✓ | ✓ |
| [Module 14](C/Module-14/readme.md) | Functions — syntax, 4 combinations, scope, math functions | ✓ | ✓ |
| [Module 15](C/Module-15/readme.md) | Pointers — address, dereference, pass by value/reference, arrays as pointers | ✓ | — |
| [Module 17](C/Module-17/readme.md) | Recursion — call stack, base case, stack overflow, recursive array printing | ✓ | ✓ |
| [Module 18](C/Module-18/readme.md) | 2D Arrays and Matrices — declaration, storage, matrix types, diagonals | ✓ | ✓ |
| [Module 19](C/Module-19/readme.md) | Practice: 2D Arrays + Recursion — mirror array, digits, vowels, factorial | ✓ | — |

> Modules 4, 8, 12, 16 and 20 are assignment/exam days — their solutions live in the
> [Assignments, Exams and Weekly Practice](#assignments-exams-and-weekly-practice) table below.
> The full official schedule mapped to folders is in [course-outline.md](course-outline.md).

### C++ Track

| Module | Topic | Notes | Quiz |
| ------ | ----- | ----- | ---- |
| [C++ Module 1](c++/Module-1/readme.md) | Introduction to C++ — `cout` / `cin`, `using namespace std`, casting and ASCII, `setprecision`, conditions, `switch`, `<algorithm>` helpers, whole-line input | ✓ | — |
| [C++ Module 2](c++/Module-2/readme.md) | Dynamic Memory Allocation — stack vs heap, `new` / `delete`, dynamic arrays, returning heap memory from functions | ✓ | — |
| [C++ Module 3](c++/Module-3/readme.md) | Class and Object — constructors, `this`, returning objects, dangling pointers, dynamic objects, `sort()` | ✓ | — |
| [C++ Module 3.5](c++/Module-3.5/readme.md) | Week 01 Practice Day 02 — comparison, mathematical expression, palindrome array, smallest pair, selection sort | ✓ | — |
| [C++ Module 5](c++/Module-5/readme.md) | String Class — structure, capacity/modifier methods, iterators, `getline()` + `cin.ignore()`, `stringstream` word splitting | ✓ | ✓ |
| [C++ Module 6](c++/Module-6/readme.md) | More about Class and String — string constructors, `sort()`, range-based `for`, `reverse()`, word-reversal problem, member functions, copying dynamic objects | ✓ | ✓ |
| [C++ Module 6.5](c++/Module-6.5/readme.md) | Extra Practice — strings: case-insensitive letter counting, palindrome check, substring replacement, digit sums, balloon counting | ✓ | — |
| [C++ Module 7](c++/Module-7/readme.md) | Array of Objects — read and print `arr[i].member`, running min/max with a sentinel, sorting with a custom `cmp` | ✓ | — |
| [C++ Module 7.5](c++/Module-7.5/readme.md) | Extra Practice — even/odd counting, solving with a function, class + two-key comparison sort | ✓ | — |
| [C++ Mid-Exam](c++/Mid-Exam/readme.md) | 5-problem contest set: sort twice, `sort_it()` returning a heap array, frequency sort with EOF input, best-student class, three-sum | ✓ | — |
| [C++ Final-Exam](c++/Final-Exam/readme.md) | 5-problem contest set: replace X with `#`, word search, reverse sections, two multi-key sorts | ✓ | — |

### Data Structure (Basic) Track

| Module | Topic | Notes | Quiz |
| ------ | ----- | ----- | ---- |
| [DS Module 1](<Data-Structure (Basic)/Module-1/readme.md>) | Time and Space Complexity — Big O / Ω / Θ notation, common classes O(1) → O(N!), operations-per-second estimates, space vs auxiliary space | ✓ | — |
| [DS Module 2](<Data-Structure (Basic)/Module-2/readme.md>) | STL Vector and Binary Search — vector construction, size/capacity, push_back / insert / erase, iterators, `<algorithm>` helpers, binary search in depth (invariants, lower/upper bound, mistakes) | ✓ | ✓ |
| [DS Module 3](<Data-Structure (Basic)/Module-3/readme.md>) | Singly Linked List — array limitations, node anatomy (data/next, head/tail/NULL), `Node` class with constructor, `new` on the heap, `->` traversal, complexity and trade-offs | ✓ | ✓ |
| [DS Module 5](<Data-Structure (Basic)/Module-5/readme.md>) | Singly Linked List Operations — pointer reference (`Node *&head`), insert at head/tail/any position, optimized tail insertion with tail pointer, step-by-step execution, complexity, common mistakes | ✓ | ✓ |
| [DS Module 6](<Data-Structure (Basic)/Module-6/readme.md>) | More Linked List Operations — input via sentinel (-1), reverse printing with recursion, delete at head/any position/tail, selection sort on linked list, full operation complexity table | ✓ | — |
| [DS Module 7](<Data-Structure (Basic)/Module-7/readme.md>) | Doubly Linked List — node anatomy with `prev`/`next`, forward/backward traversal, insert/delete at head/tail/any position, edge cases (empty/single/invalid index), complexity, advantages/disadvantages, common mistakes | ✓ | ✓ |
| [DS Assignment 01](<Data-Structure (Basic)/assaignement-01/readme.md>) | Assignment 01 problem set — duplicate detection with `sort`, range `insert` at an index, sorted-check across test cases, `N × N` diagonal pattern | ✓ | — |
| [DS Assignment 02](<Data-Structure (Basic)/assaignement-02/readme.md>) | Assignment 02 problem set — max–min difference, search by value, list equality, query-driven insert/delete, remove duplicates | ✓ | — |

### Extra Practice Sets

| Folder | Topic | Notes |
| ------ | ----- | ----- |
| [Module 10.5](C/Module-10.5-Practice/readme.md) | Practice: Arrays + Strings | ✓ |
| [Module 11.5](<C/Module-11.5(Extra-Practice)/readme.md>) | Frequency Array and String Compare | ✓ |
| [Module 14.5](<C/Module-14.5(extraPractice)/>) | Shape problems (P. Shape1, T. Shape2) | code only |
| [Pattern-Printing](Pattern-Printing/readme.md) | 11 nested-loop patterns — square to diamond | ✓ |
| [Daily Problem Solving](Daily-Problem-Solving/readme.md) | Daily practice index + log: 24 CodeChef DIFF800 problems and the NewComers CP Sheet inside one folder | ✓ |
| [NewComers CP Sheet](Daily-Problem-Solving/NewComers-CP-Sheet/readme.md) | 84 beginner problems across Sheet #1 (data types, conditions), #2 (loops, patterns, primes), #3 (arrays, matrices), #4 (strings) and #5 (functions) | ✓ |

### Assignments, Exams and Weekly Practice

| Folder | What is inside |
| ------ | -------------- |
| [Assignment 1](C/Assaignment-1/) | 5 problems: Panta Vat, Multiplication, Divisible by 3, Divisible by 3 and 7, Punjabi and Shoes |
| [Assignment 2](C/Assaignment-2/) | 5 problems: I Want More Assignments, Positive/Negative Range, Odd Indexes in Reverse, Sum of Pos/Neg, Update Index then Print Reverse |
| [Assignment 3](C/Assaignment-3/) | 5 problems: `odd_even()`, `is_palindrome()`, `count_before_one()`, number pattern, diamond pattern |
| [Mid-Exam](C/Mid-Exam/readme.md) | 5-problem contest set: divisibility, consonants, farmers and days, letter counting, letter frequency |
| [Final Exam](C/Final-Exam/readme.md) | 5-problem contest set: missing number, Jadu matrix, last row/column, Christmas tree, copy-sort-difference |
| [Week 1](<C/week-1(problem-solving)/readme.md>) | Problem solving: zero/non-zero, marks, multiple or not, floating point, read 4 types |
| [Week 2](<C/week-2(problem-solving)/readme.md>) | Problem solving: next alphabet, Ali Baba and puzzles, divisors, lucky numbers |
| [Extra Contest](C/extraContest/) | Multiply Them! (two-number multiplication) |
| [Test Contest](test-Contest/readme.md) | 5-problem practice contest: sum, four friends, marks target, maximum difference, study walk |

---

## How I Write My Notes

Every note answers four questions:

1. **What is this?** — a simple definition first
2. **How does it work?** — step by step, with a small example
3. **How do I use it?** — code with expected output
4. **Why should I understand it?** — where it matters later

At the end of each note you will find:

- **Quick Revision** — the whole topic on one screen
- **Important Corrections** — things I got wrong first (kept visible on purpose)
- **What to Learn Next** — the closely related topics that come next

---

## Progress

| Stage | Status |
| ----- | ------ |
| Modules 1–3 (basics, operators, loops) | ✅ done |
| Modules 5–7 (problem sets, arrays) | ✅ done |
| Modules 9–11 (array tricks, strings, string functions) | ✅ done |
| Modules 13–15 (nested loops, functions, pointers) | ✅ done |
| Modules 17–18 (recursion, 2D arrays and matrices) | ✅ done |
| Module 19 (practice: 2D arrays + recursion) | ✅ done |
| Extra practice + Pattern-Printing | ✅ done |
| Assignments 1–3 + Mid-Exam + Final Exam | ✅ done |
| Weeks 1–2 problem solving | ✅ done |
| Practice days with no folder (2.5, 15.5, 18.5, 19.5) | ⬜ no notes produced |
| Test Contest (5-problem practice set) | ✅ done |
| C++ track — Module 1 (intro to C++) | ✅ done |
| C++ track — Modules 2–3 (dynamic memory, class & object) + Mid-Exam | ✅ done |
| C++ track — Module 3.5 (week 01 practice day 02) | ✅ done |
| C++ track — Module 5 (string class) | ✅ done |
| C++ track — Module 6 (more about class and string) | ✅ done |
| C++ track — Module 6.5 (week 01 practice day 01, strings) | ✅ done |
| C++ track — Module 7 (array of objects) | ✅ done |
| C++ track — Module 7.5 (extra practice: class, function, array) | ✅ done |
| C++ track — Final Exam (Module 08) | ✅ done |
| Data Structure (Basic) — Module 1 (time and space complexity) | ✅ done |
| Data Structure (Basic) — Module 2 (STL vector + binary search) | ✅ done |
| Data Structure (Basic) — Module 3 (singly linked list) | ✅ done |
| Data Structure (Basic) — Module 5 (singly linked list operations) | ✅ done |
| Data Structure (Basic) — Module 6 (more linked list operations) | ✅ done |
| Data Structure (Basic) — Module 7 (doubly linked list) | ✅ done |
| Data Structure (Basic) — Assignment 02 (Module 08, singly linked list) | ✅ done |
| Data Structure (Basic) — Assignment 01 (Module 04, arrays + pattern) | ✅ done |
| Daily Problem Solving — 24 CodeChef DIFF800 practice problems | ✅ done |
| NewComers CP Sheet (84 beginner problems, sheets #1–#5) | ✅ done |

**Current stage:** the C++ for DSA track is complete — Modules 01–07, practice days 3.5,
6.5 and 7.5, the Mid-Exam and the Final Exam are all formatted, and the official schedule
finished with Module 08 on Dec 3. I also formatted the NewComers CP Sheet — 84 beginner
problems across sheets #1–#5 (data types & conditions, loops, arrays, strings,
functions) — which now lives inside `Daily-Problem-Solving/` along with 24 CodeChef
DIFF800 practice problems. The new **Data Structure (Basic)** track started on Dec 12 with Module 1
(time and space complexity), then Module 2 (STL vector + binary search) on
Dec 14 and Module 3 (singly linked list) on Dec 16, then Assignment 01
(Module 04) on Dec 17; Module 5 (singly linked list operations) is done. Module 6 (more linked list operations) is done. Module 7 (doubly linked list) is done. Module 8 (assignment 02) is done. The Data Structure (Basic) track is complete (Modules 01–08 through Dec 25); the sessions yet to come are listed in
[course-outline.md](course-outline.md).

---

## Course

- **Platform:** Phitron — Fundamentals of Competitive Programming
- **Official schedule:** [course-outline.md](course-outline.md) — week-by-week class schedule mapped to the folders here
- **Study plan:** [Plan.md](Plan.md) (52-week plan around the course + internship)
