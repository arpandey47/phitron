# C++ Final Exam — Problem Set

This folder contains my solutions for the **C++ final contest**: 5 problems covering string
replacement, exact word search in a line, reversing student sections, and two multi-key sorts
of an array of objects.

I did not write a theory note for the exam. All problem statements and my solutions are kept as
comments inside `main.cpp`. This readme is the revision index for that folder.

Files:

| File | Purpose |
| ---- | ------- |
| `main.cpp` | Problem statements + my solutions (kept as comments) |
| `input.txt` | Last input I tested with (Problem 5) |
| `output.txt` | Output produced for that input |

---

# Problems Solved

| No. | Problem | Main Concept |
| --- | ------- | ------------ |
| 1 | Replace X with `#` | char-by-char match at every index + `s.replace()` |
| 2 | Is "Jessica" there? | `getline()` + `stringstream` word split, exact `==` compare |
| 3 | Reverse Sections | array of objects + `reverse()` on a separate `char` array |
| 4 | Sort by Total Marks | `cmp` with two keys: total descending, then id ascending |
| 5 | Sort by eng / math / id | `cmp` with three keys: eng desc, math desc, id asc |

Every solution was compiled with `g++ -std=c++17 -Wall -Wextra -pedantic` and run against the
sample inputs in the statements — all outputs match.

---

# How to run one problem

The file is all comments, so first uncomment exactly one solution (remove its `/*` `*/`
markers around its code and wrap the others the same way), then:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o main
./main < input.txt
```

---

# Key Ideas to Revise

1. **Replace X with `#`** — walk every start index `i` of `s` while `i <= ssize - xsize`, and
   compare `s[i + j]` with `x[j]` one character at a time (break on the first mismatch). On a
   full match: `s.replace(i, xsize, "#")`, step `i` back by `xsize - 1` so the shifted text is
   rescanned, and refresh `ssize = s.size()` because the string just got shorter.
2. **Jessica** — the judge sends **no T line**: a test case is one bare line of names, so read
   with `while (getline(cin, line))` until EOF instead of trusting `cin >> t`. (On a name
   `cin >> t` fails and C++ sets `t = 0`, the loop never runs, stdout stays empty — that was
   the Wrong Answer.) A first line that is all digits is skipped, so the T version still works.
   Split the line with `stringstream ss(line); ss >> word` and compare each word with `==`.
   Only the exact word `Jessica` counts: `jessica`, `Jessicarvai` and `Jessica.` must all give
   `NO`.
3. **Reverse Sections** — the students keep their original order; only the section letters are
   reversed. Copy `s` into a separate `char sections[n]`, `reverse(sections, sections + n)`,
   then write the array back into the objects.
4. **Sort by total marks** — `cmp(l, r)` with two keys: return `l_total > r_total` while the
   totals differ (descending), otherwise fall through to `l.id < r.id` (ascending). The primary
   key is an early `return`, the tie-break is the final `return`.
5. **Sort by three keys** — the same shape with one more `if`: eng descending, then math
   descending, then id ascending. Never use `l_total - r_total` as the return value — it can
   overflow and it breaks the `cmp` contract; compare with `<` / `>` instead.
6. **Module 7 loop shape everywhere** — `Student *arr = new Student[n]`, read with
   `cin >> arr[i]...`, `sort(arr, arr + n, cmp)`, print, `delete[] arr`.
   Note: Problem 3 uses `Student a[n]` (a VLA) — a GCC extension that `-pedantic` warns about;
   `new Student[n]` is the standard C++ way, as in the Module 7 note.

---

# What to Learn Next

Directly connected to this exam:

- **Lambdas as the comparison function** — `sort(arr, arr + n, [](const Student &l, const Student &r){...})`
  removes the need for a separate `cmp` function
- **`string::find()` / `substr()`** — a shorter way to search for a word instead of comparing
  character by character
- **`std::vector<Student>`** — the modern replacement for `new Student[n]` / `delete[]`
