# NewComers CP Sheet — Arrays

This folder holds my solutions for **Sheet #3 (Arrays)** of the ICPC Assiut
University Community "Newcomers Training" sheet. 18 problems solved so far —
letters `A`–`K`, `M`, `N`, `O`, `P`, `S`, `T`, `W`.

**Progress:** 18 / 26 solved — remaining: `L`, `Q`, `R`, `U`, `V`, `X`, `Y`, `Z`.

This sheet is the first one where values are **stored** instead of printed the
moment they are read: arrays, linear search, two-pointer swaps, running
minimum/maximum, frequency counting, and the first 2D matrices.

One problem per file, named `<letter>_<title>.cpp`. Every file keeps the same
shape: a header block (what the file is), a statement block (what the problem
asks), and my solution block — **kept commented out**, exactly as I submitted it
(`bits/stdc++.h` included).

How to run one problem — uncomment its code block (keep the other blocks
wrapped), then:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic A_Summation.cpp -o run
./run
```

There is no `input.txt` in this folder — type the sample input yourself, or
create your own file and use `./run < my_input.txt`.

All 18 solutions were compiled with `g++ -std=c++17 -Wall -Wextra -pedantic`
(warning-free) and run against the examples below plus extra edge cases — every
output matches.

---

# Problems Solved

| No. | Problem | Main Concept |
| --- | ------- | ------------ |
| 1 | A. Summation | running total, `abs()` on the final sum |
| 2 | B. Searching | linear search, first match, `-1` default |
| 3 | C. Replacement | in-place rewrite, `if / else if / else` |
| 4 | D. Positions in array | filtered print, `A[i] = x` format |
| 5 | E. Lowest Number | running minimum + its index |
| 6 | F. Reversing | two-pointer swap in place |
| 7 | G. Palindrome Array | two pointers meeting in the middle |
| 8 | H. Sorting | sorting an array (bubble/selection requested) |
| 9 | I. Smallest Pair | split expression, running best |
| 10 | J. Lucky Array | find minimum, count frequency, parity |
| 11 | K. Sum Digits | `char` digit → value via `- 48` |
| 12 | M. Replace MinMax | min/max with saved indices, swap |
| 13 | N. Check Code | dash position + dash count |
| 14 | O. Fibonacci | two-variable sliding window |
| 15 | P. Minimize Number | count factors of 2, take the minimum |
| 16 | S. Search In Matrix | nested cell scan, `bool` flag |
| 17 | T. Matrix | both diagonal sums in one loop |
| 18 | W. Mirror Array | print each row backwards |

---

# 1. A. Summation

**Problem:** print the absolute value of the sum of `N` numbers.

**Example:** input `4 / 7 2 1 3` → `13`; input `3 / -1 2 -3` → `2`
(`-1 + 2 - 3 = -2`, `|-2| = 2`).

**Idea:** one pass adds each number into `total`, then `abs()` is applied once
to the **final** sum.

**Watch out:** `abs()` per number would give `|-1| + |2| + |-3| = 6` — wrong.
The sum needs `long long`: `10^5` values of `10^9` reach `10^14`.

---

# 2. B. Searching

**Problem:** print the position of `X` in the array (0-indexed), or `-1` if it
does not exist.

**Example:** `3 / 3 0 1 / 0` → `1`; `4 / 2 3 2 1 / 2` → `0` (the first match
wins).

**Idea:** walk left to right; on the first `arr[i] == X` store `i` and `break`.
If nothing matches, the `else` branch has left `-1` behind.

**Watch out:** the loop must stop at the first hit — otherwise a repeated value
would report its last position.

---

# 3. C. Replacement

**Problem:** replace every positive number by `1`, every negative by `2`, zeros
stay `0`, then print the array.

**Example:** input `5 / 1 -2 0 3 4` → `1 2 0 1 1`.

**Idea:** one pass rewrites each element in place with a three-way branch, a
second pass prints.

**Watch out:** the `else if (arr[i] == 0)` branch does nothing (0 is already
correct) — it is kept only to make the three cases explicit.

---

# 4. D. Positions in array

**Problem:** print every element `<= 10` as `A[i] = value`, one per line.

**Example:** input `5 / 1 2 100 0 30` →
`A[0] = 1`, `A[1] = 2`, `A[3] = 0`.

**Idea:** single pass — the output order equals the input order, so print while
scanning.

**Watch out:** the index in the output is **0-based** (the sample says
`A[0] = 1`), unlike problem E which counts positions from 1.

---

# 5. E. Lowest Number

**Problem:** print the lowest number and its position (1-indexed); on a tie the
first (leftmost) position wins.

**Example:** input `5 / 5 6 2 3 2` → `2 3`.

**Idea:** running minimum starting at `INT_MAX`; each strictly smaller element
updates both value and index. Strict `<` keeps the earlier index on ties.

**Watch out:** position = `index + 1` here, but 0-based in problem B — always
check the sample.

---

# 6. F. Reversing

**Problem:** print the array reversed, without built-in functions.

**Example:** input `4 / 5 1 3 2` → `2 3 1 5`.

**Idea:** `i` from the left, `j` from the right; swap `arr[i]` and `arr[j]`,
move both inward, stop when they cross.

**Watch out:** the condition is `i < j`, not `i != j` — with an odd `N` the
middle element would be swapped back by `!=`.

---

# 7. G. Palindrome Array

**Problem:** print `YES` if the array reads the same backward and forward,
`NO` otherwise.

**Example:** `5 / 1 3 2 3 1` → `YES`; `4 / 1 2 3 4` → `NO`.

**Idea:** two pointers from the ends toward the middle; the first mismatched
pair proves `NO` and breaks the loop.

**Watch out:** `N = 1` never enters the loop (`i = 0` is not `< j`), so the
starting value of the flag decides the answer — a single element is a
palindrome. The original counter-based code printed `NO` here; see the notes
below.

---

# 8. H. Sorting

**Problem:** print the numbers sorted ascending, without built-in functions
(the sheet suggests bubble or selection sort).

**Example:** input `4 / 5 2 7 3` → `2 3 5 7`.

**Idea — bubble sort:** repeat `N-1` passes; each pass swaps out-of-order
neighbours and bubbles the next largest value to the end, so each pass can skip
one more trailing position.

**Watch out:** the submitted code uses library `sort()` instead — same output,
but the statement asks for the hand-written version as practice. `O(N²)` is
fine at `N < 10^3` but too slow at `N = 10^5`.

---

# 9. I. Smallest Pair

**Problem:** over all pairs `1 <= i < j <= N`, print the smallest value of
`Ai + Aj + j - i`.

**Example:** input `1 / 4 / 20 1 9 4` → `7` (pair `i=2, j=4`).

**Idea — split the expression:**

```text
Ai + Aj + j - i  =  (Ai - i)  +  (Aj + j)
```

Walk `j` left to right keeping `best = min(Ak - k)` over all earlier `k`; the
answer for this `j` is `best + Aj + j`. `O(N)` instead of all `N(N-1)/2` pairs.

**Watch out:** evaluate with the **old** `best` first, then update
(`best = min(best, Aj - j)`) — `i < j` forbids pairing an index with itself.

---

# 10. J. Lucky Array

**Problem:** print `Lucky` if the frequency of the minimum element is odd,
`Unlucky` if it is even.

**Example:** `5 / 8 8 9 5 9` → `Lucky` (min 5 appears once);
`5 / 3 3 3 5 3` → `Unlucky` (min 3 appears 4 times).

**Idea:** pass 1 finds the minimum, pass 2 counts its occurrences, then one
parity check (`count % 2 != 0`) picks the word.

**Watch out:** count the **minimum**, not the most frequent element — different
problems.

---

# 11. K. Sum Digits

**Problem:** `N` digits written with no spaces; print their sum.

**Example:** input `5 / 13305` → `12`.

**Idea:** each character is an ASCII code (`'0' = 48`), so `arr[i] - 48`
converts it back to the digit; add them all up.

**Watch out:** reading `char` by `char` works only because there are no spaces
to skip. Max total is `9 * 10^6` — safe in `int`.

---

# 12. M. Replace MinMax

**Problem:** swap the minimum and the maximum of the array and print it (all
values distinct).

**Example:** input `5 / 4 1 3 10 8` → `4 10 3 1 8`.

**Idea:** one pass records four things — min value, max value, and the **index**
of each — then `arr[minIdx] = maxVal; arr[maxIdx] = minVal;`.

**Watch out:** values alone are not enough for a swap; the positions must be
remembered too. Fixed `arr[1005]` fits `N <= 1000`, so nothing needs freeing.

---

# 13. N. Check Code

**Problem:** a code must have `'-'` at position `A + 1` and digits everywhere
else; print `Yes` or `No`.

**Example:** `3 3 / 269-665` → `Yes`; `1 1 / 12-` → `No` (dash at the end);
`1 2 / 7444` → `No` (no dash at all).

**Idea:** position `A + 1` (1-based) is index `A` (0-based). Check
`s[a] == '-'` **and** that the whole string contains exactly one dash — with an
alphabet of digits plus `'-'`, one dash at the right place proves rule 2 as
well.

**Watch out:** counting dashes handles both failure modes (missing dash, extra
dash) with a single number.

---

# 14. O. Fibonacci

**Problem:** print the `N`-th Fibonacci number with `F(1) = 0`, `F(2) = 1`
(sequence `0, 1, 1, 2, 3, 5, …`).

**Example:** input `6` → `5`; input `4` → `2`.

**Idea:** keep only `prev2`, `prev1`, `cur` and fold them forward
`N - 2` times — `O(N)` time, `O(1)` memory.

**Watch out:** `N = 1` and `N = 2` return before `cur` exists; without those
early returns `N = 2` would print `0`. `long long` keeps values correct past
`N = 45`. The original file had **problem B's statement** pasted into it — the
code always computed Fibonacci.

---

# 15. P. Minimize Number

**Problem:** while ALL numbers are even, divide every one of them by 2 (one
operation); stop when any becomes odd. Print the operation count.

**Example:** `3 / 8 12 40` → `2` (`[8,12,40] → [4,6,20] → [2,3,10]`, then 3 is
odd); `4 / 5 6 8 10` → `0`.

**Idea:** every round needs every number even, so the array stops at its
**slowest** member. Count each number's factors of 2, answer = minimum of those
counts.

**Watch out:** `ans` starts at `INT_MAX` so the first count always replaces it
(`N >= 1` guaranteed). No array needs storing — read, count, keep the minimum.

---

# 16. S. Search In Matrix

**Problem:** print whether `X` exists in the `N x M` matrix — with the phrases
looking swapped: missing → `will take number`, found → `will not take number`.

**Example:** matrix `[[1,2],[3,4]]`, `3` → `will not take number`;
`10` → `will take number`.

**Idea:** two nested loops visit every cell; a match sets `found = true`, which
decides the phrase afterwards.

**Watch out:** copy the phrases **exactly** — the judge compares strings
literally, and `found` must be declared before the loops (inside would reset it
every row).

---

# 17. T. Matrix

**Problem:** print `|sum(primary diagonal) - sum(secondary diagonal)|` of an
`N x N` matrix.

**Example:** the sample matrix → `22` (`|-4 - 18|`).

**Idea:** in row `i`, `a[i][i]` is the primary cell and `a[i][n - 1 - i]` the
secondary one — one loop adds both.

**Watch out:** for odd `N` the centre cell belongs to both diagonals and is
added to both sums; that is correct by definition.

---

# 18. W. Mirror Array

**Problem:** print the matrix with every row written backwards (rows stay in
top-to-bottom order).

**Example:**

```text
input:          output:
2 3 5           5 3 2
7 9 20    ->    20 9 7
35 1 12         12 1 35
```

**Idea:** the outer loop is unchanged; the inner loop starts at `j = m - 1` and
counts down to `0`.

**Watch out:** nothing is swapped in memory — only the print order changes.
Rows end with a trailing space before `\n`; the judge accepts it.

---

# Quick Revision

```text
total += a (one pass)         sum while reading              (A)
arr[i] == x, break            linear search, first hit       (B)
if < 0 / else if == 0 / else  in-place rewrite by sign       (C)
running min + index           lowest value and position      (E)
i < j swap, i++, j--          reverse / palindrome in place  (F, G)
best = min(best, a[j] - j)    split Ai-i + Aj+j, O(N)        (I)
mn, count, count % 2          frequency of the minimum       (J)
c - 48                        digit character to number      (K)
minIdx / maxIdx saved         swap two known positions       (M)
s[a] == '-' && dash == 1      format check in one pass       (N)
prev2, prev1, cur             Fibonacci with two variables   (O)
count factors of 2, min       slowest element stops the loop (P)
a[i][i], a[i][n-1-i]         both diagonals in one loop     (T)
for (j = m-1; j >= 0; j--)    print a row backwards          (W)
```

**Common mistakes to avoid:**

- Applying `abs()` to each number instead of the final sum (A)
- Continuing the search past the first match and reporting the wrong index (B)
- Printing 1-based positions because problem E used them — check every sample
  (B vs E)
- Stopping a two-pointer loop on `i != j` instead of `i < j` (F)
- Pairing an index with itself in I by updating `best` before evaluating
- Using `int` for sums that can exceed ~2·10^9 (A, O)
- Forgetting `delete[]` after `new[]` (all `new[]` solutions)
- Typing the judge's output phrases from memory instead of copying them (S)

---

# Notes on the Raw Files

### 1. O had the wrong statement pasted

`O_Fibonacci.cpp` opened with problem **B**'s statement (Searching) — the same
copy-paste slip as `Y` in the loops folder. The code always computed Fibonacci;
the statement block now describes the real problem.

### 2. B had an empty statement block

`B_Searching.cpp` started with `/* */` and nothing inside. The statement,
examples and constraints are now written out.

### 3. E did not compile

The include line was broken as `#include<bits / stdc++.h>` (spaces around the
`/`). Fixed to the normal `#include <bits/stdc++.h>`.

### 4. G printed `NO` for a single-element array

The original counted matched pairs in `is_Palindrome`, but with `N = 1` the
loop never runs, the counter stays `0`, and `NO` was printed — wrong, since one
element always reads the same backwards. The code now uses a `bool` flag that
starts as `true`, which `N = 1` keeps. No other behaviour changed.

### 5. Nine files used variable-length arrays

`B`, `C`, `D`, `F`, `G`, `H`, `I`, `J` and `K` declared `int arr[n]` (or
`char arr[n]`), which is a GCC extension, not standard C++ — it triggers
`-Wvla` under `-Wall -Wextra -pedantic`. They now use
`int* arr = new int[n]` with a matching `delete[]` before `return 0`.
`M`, `S`, `T` and `W` already used fixed `arr[105]`/`arr[1005]` arrays, which
are standard and stay as they were.

### 6. H uses `sort()` although the statement forbids it

Kept exactly as submitted; the note inside the file explains that bubble sort
is the version the sheet asks for and gives the `O(N²)` vs `O(N log N)`
comparison.

---

# What to Learn Next

Directly connected to this sheet:

- **`std::vector`** — dynamic arrays without `new[]`/`delete[]` and no fixed
  size
- **Prefix sums** — answer any range-sum query in `O(1)` after one `O(N)` pass
- **Binary search** — find in `O(log N)` instead of linear scan (problem B)
- **Frequency tables** — count occurrences with an array index instead of a
  second loop (problem J)
- **Time complexity** — why `O(N²)` passes at `N = 1000` but fails at `N = 10^5`
- **Strings as arrays** — `s[i]`, `s.size()`, and iteration patterns (problems
  K, N)
