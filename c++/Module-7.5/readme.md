# Module 7.5 — Extra Practice: class, function and array

This folder holds three extra practice problems I solved after Module 7 — one array
counting problem, one function problem, and one class + sort problem. I did not write a
separate theory note: every problem statement and my solution lives as a block comment
inside `extrapractice.cpp`. This readme is the revision index for that folder.

Main topics:

* Even / odd counting instead of simulation — G. Even Hate Odd
* Solving a problem with a function — H. N Times
* Class + comparison function with two keys — Student sort (marks desc, then roll asc)

Files:

| File | Purpose |
| ---- | ------- |
| `extrapractice.cpp` | 3 problems — statement + my solution, kept as block comments |
| `main.cpp` | empty skeleton — no demo written yet |
| `quiz.md` | (empty — quiz placeholder) |
| `input.txt` | a small 2-name reading test from an earlier run (not a sample of the 3 problems) |
| `output.txt` | output produced for that input (the same 2 names) |
| `extrapractice` | prebuilt binary from my last run |

How to run a problem — the file is all comments, so first uncomment exactly one solution
(remove its `/*` `*/` markers around its code and wrap the others the same way), then:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic extrapractice.cpp -o extrapractice
./extrapractice < input.txt
```

I verified all three solutions against their sample inputs after formatting — every
output matches (H prints a trailing space after each character; judges accept that).

---

# 1. G. Even Hate Odd

**Statement** — Given an array of `n` integers, one operation increments or decrements
any element by one. Find the minimum number of operations to make the number of even
elements equal to the number of odd elements, or print `-1` if impossible.

**Idea** — never simulate, only count:

1. While reading, count `even` and `odd`.
2. If `n` is odd, the two counts can never become equal → `-1`.
3. Otherwise each operation flips exactly **one** element's parity, and every flip changes
   the difference `(even - odd)` by 2. To reach balance the difference must become 0, so
   the number of flips needed is `abs(even - odd) / 2`.

**Example check** — `[1 2 3 4]`: even=2, odd=2 → `0`. `[1 1 1 1]`: even=0, odd=4 →
`4/2 = 2`. `[1 2 3]`: `n` odd → `-1`.

**Complexity** — `O(n)` per test case; only counters are stored, `O(1)` extra memory.

**Common mistake** — trying to greedily "fix" elements one by one. The formula
`abs(even - odd) / 2` gives the answer directly.

---

# 2. H. N Times

**Statement** — Given a number `N` and a character `C`, print `C` exactly `N` times.
The statement says: *solve this problem using a function*.

**Idea** — the logic fits a `void` function with parameters (the Module 14 combination
"no return + parameter", written here in C++):

```cpp
void printCharNTimes(int n, char c)
{
      for (int i = 0; i < n; i++)
      {
            cout << c << " ";
      }
      cout << '\n';
}
```

`main()` only reads `T` test cases and calls the function — it never contains the print
loop itself.

**Note** — each line ends with a trailing space (`c << " "` after every character). The
judge accepts it; printing the space *before* every character except the first would be
the whitespace-perfect version.

---

# 3. Student sort — marks desc, roll asc

**Statement** — Make a class `Student { name; roll; marks; }`, read `N` students, sort
them by marks descending; equal marks → roll ascending (roll is unique).

**Idea** — the two-key comparison function from Module 7, with the tie-break as the
final `return`:

```cpp
bool cmp(Student l, Student r)
{
      if (l.marks != r.marks)
      {
            return l.marks > r.marks;   // primary key: marks descending
      }
      return l.roll < r.roll;           // tie-break: roll ascending
}
```

Then the standard loop shape: read into the array, `sort(arr, arr + n, cmp)`, print.

**Important notes**

* Never write `return l.marks - r.marks;` as the whole comparison — it breaks for large
  values (overflow) and cannot express the two-key logic. Compare with `>` / `<`.
* My code uses `Student arr[n]` — a VLA, which is a GCC extension (`-pedantic` warns).
  The standard C++ way is `Student *arr = new Student[n];` with `delete[] arr;`, as in the
  Module 7 note.
* `cmp` takes its parameters **by value**, so every comparison copies two objects. With
  `const Student &l, const Student &r` the copies disappear — that is what my Final Exam
  solutions use.

---

# Quick Revision

* `abs(even - odd) / 2` solves "make counts equal" problems — count, don't simulate.
* A `void` function with parameters keeps `main()` clean when the statement demands a
  function.
* Two-key `cmp`: first key with `if (... != ...) return l > r;`, tie-break as the last
  `return`.
* Compare with `<` / `>` — never subtract values inside `cmp`.
* `Student arr[n]` works only because of GCC; prefer `new Student[n]` / `delete[]`.

# What to Learn Next

- `const Student &` parameters and why they matter for larger objects
- Lambda comparators — `sort(arr, arr + n, [](const Student &l, const Student &r){...})`
- `std::vector<Student>` instead of raw arrays
