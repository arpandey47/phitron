# NewComers CP Sheet — Functions

This folder holds my solutions for **Sheet #5 (Functions)** of the ICPC Assiut
University Community "Newcomers Training" sheet. 9 problems solved so far —
letters `A`, `B`, `D`, `E`, `G`, `J`, `L`, `M`, `N`.

**Progress:** 9 / 15 solved — remaining: `C`, `F`, `H`, `I`, `K`, `O`.

Every problem in this sheet is marked "solve this problem using function", so the
topic is not the arithmetic — it is **moving the work into a function**: what a
function takes (parameters), what it gives back (`return`), and what it should
not do at all (`void`). The problems reuse the previous sheets' logic (primality,
min/max, arrays, averages) and wrap it in a named block.

One problem per file, named `<letter>_<title>.cpp`. Every file keeps the same
shape: a header block (what the file is), a statement block (what the problem
asks), and my solution block — **kept commented out**, exactly as I submitted it
(`bits/stdc++.h` included).

How to run one problem — uncomment its code block (keep the other blocks
wrapped), then:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic D_Prime_Function.cpp -o run
./run
```

There is no `input.txt` in this folder — type the sample input yourself, or
create your own file and use `./run < my_input.txt`.

All 9 solutions were compiled with `g++ -std=c++17 -Wall -Wextra -pedantic`
(warning-free) and run against the examples below using the sample data saved in
`.cph/` — every output matches (printed trailing spaces are ignored by the
judge).

---

# Problems Solved

| No. | Problem | Main Concept |
| --- | ------- | ------------ |
| 1 | A. Add | `int` function, parameters, `return` value |
| 2 | B. Print | `void` function, printing inside the function |
| 3 | D. Prime Function | `bool` function, early `return`, sqrt test reused |
| 4 | E. Swap | pass **by value** — the function gets copies |
| 5 | G. Max and MIN | running `INT_MAX` / `INT_MIN` inside a function |
| 6 | J. Average | array parameter, `double` total, `setprecision` |
| 7 | L. New Array | filling an output array at an offset (`i + n`) |
| 8 | M. Distinct Numbers | sort, then count changes; `n == 0` guard |
| 9 | N. Shift Zeros | two-phase in-place compaction, `O(N)` |

---

# 1. A. Add

**Problem:** print `X + Y`, using a function.

**Example:** input `5 2` → `7`.

**Idea:** `int sum(int a, int b)` takes the two values and returns the total;
`main()` reads, calls, prints.

**Watch out:** a and b are **copies** — changing them inside the function would
not change the caller's variables. The function must be defined (or at least
declared) before `main`. The trailing `;` after the closing `}` compiles but is
pointless.

---

# 2. B. Print

**Problem:** print `1 … N` separated by single spaces, with no leading or
trailing space, using a function.

**Example:** input `5` → `1 2 3 4 5`.

**Idea:** a `void` function does the printing itself. Inside the loop the last
number is printed alone (`i == n`), every other number is printed with a space
after it.

**Watch out:** `void` means "no value to return" — the output is a side effect,
not a result. The no-trailing-space rule is handled while printing; there is no
string to trim afterwards.

---

# 3. D. Prime Function

**Problem:** `T` test cases, each a number up to `10^9`; print `YES` if prime,
else `NO`, using a function and no array.

**Example:** `2 4 8` → `YES`, `NO`, `NO`.

**Idea:** `bool isPrime(long long n)` returns the answer and lets `main()` pick
the text. Early returns handle `n <= 1`, `n == 2` and the even numbers; the loop
then tests only odd divisors up to `sqrt(n)` (`i * i <= n`, step 2).

**Watch out:** `long long` matters — `i * i` must not overflow for `N = 10^9`. A
function that **returns** a result (instead of printing) is what makes it
reusable.

---

# 4. E. Swap

**Problem:** print two numbers after swapping them, using a function.

**Example:** input `5 2` → `2 5`.

**Idea:** the function swaps its own copies with a temporary and prints them.

**Watch out:** pass by value — `main()`'s variables are untouched. To really swap
the caller's values the parameters would be references:
`void swapIt(int &a, int &b)`. The return type `int` with `return 0;` is
unnecessary; `void` says what the function actually does.

---

# 5. G. Max and MIN

**Problem:** print the minimum and maximum of an array, using a function.

**Example:** input `5 / 10 13 95 1 3` → `1 95`.

**Idea:** start from `INT_MAX` and `INT_MIN` — values no input can beat — and
update both with each element in one pass.

**Watch out:** the original `int arr[n]` is a variable-length array, which is not
standard C++ (`-Wvla`); it is now `new int[n]` + `delete[]`. Reading input inside
the function works but makes it less reusable — the cleaner split is: `main`
reads, the function computes.

---

# 6. J. Average

**Problem:** print the mean of `N` numbers, using a function.

**Example:** `3 / 1.0 2.0 5.0` → `2.6666667`; `4 / 1.0 7.0 4.0 9.0` → `5.2500000`.

**Idea:** `double getAverageValue(double arr[], int n)` sums into a `double` and
divides once at the end; `main()` prints with `fixed << setprecision(7)`.

**Watch out:** an `int` total would truncate the sum *and* turn the division into
integer division. The statement says "6 digits", but every sample has 7 — the
code follows the samples.

---

# 7. L. New Array

**Problem:** print `C = B + A` (B first, then A), using a function.

**Example:** `2 / 1 2 / 3 4` → `3 4 1 2`.

**Idea:** `createNewArray` copies B into `c[0 … n-1]` and A into
`c[n … 2n-1]`; the offset `i + n` places A after B.

**Watch out:** C needs `2N` slots. The order is B-then-A, the reverse of the
reading order — easy to flip by mistake. The function fills the array passed in;
arrays are passed as pointers, so `main()` sees the result.

---

# 8. M. Distinct Numbers

**Problem:** print how many different values the array contains.

**Example:** `3 / 1 2 2` → `2`; `5 / 1 8 9 2 9` → `4`.

**Idea:** sort the array, then count `1` for the first element plus every
position where `arr[i] != arr[i - 1]`.

**Watch out:** `N` can be `0` — without the `if (n == 0) return 0;` guard the
function would claim one distinct number in an empty array. Sorting reorders the
caller's array, which is harmless because only the count is printed.

---

# 9. N. Shift Zeros

**Problem:** move all zeroes to the right, keeping the other numbers in order.

**Example:** `4 / 2 0 0 5` → `2 5 0 0`; `5 / 1 5 0 7 4` → `1 5 7 4 0`.

**Idea:** two phases — `pos` packs the non-zero values at the front
(`arr[pos++] = arr[i]`), then the remaining slots are filled with zeroes. One
pass for the values, one short pass for the zeroes: `O(N)`.

**Watch out:** swapping each zero to the end one step at a time also works but is
`O(N^2)`. `pos` never overtakes `i`, so writing in place is safe.

---

# Quick Revision

```text
int f(int a, int b) { return a + b; }     value in, value out        (A)
void f(int n) { ... cout ... }            side effect, no result      (B)
bool f(long long n) { ... return true; }  answer returned, not printed (D)
void f(int a, int b)                      parameters are COPIES       (E)
void f(int &a, int &b)                    references swap the originals
INT_MAX / INT_MIN                         running min / max           (G)
double total; total / n                   real division, not integer  (J)
arr[1005] as a parameter                  passed as a pointer         (L, M, N)
c[i + n] = a[i]                           offset copy into 2N array   (L)
sort, then count arr[i] != arr[i-1]       distinct count              (M)
arr[pos++] = x, then fill zeros           in-place compaction, O(N)   (N)
```

**Common mistakes to avoid:**

- Expecting a function to change the caller's variable by value — needs `&`
- Building the average with an `int` total (truncation, integer division)
- Forgetting `return` in a non-`void` function (undefined behaviour)
- Variable-length arrays (`int arr[n]`) — not standard C++
- Missing the `n == 0` edge case when counting over an array
- Swapping zeros one at a time when a single compaction pass is enough

---

# Notes on the Raw Files

### 1. G: variable-length array replaced

`int arr[n]` is a VLA — a GCC extension, not standard C++. Replaced with
`new int[n]` + `delete[]`, the same fix used across `arrays/`.

### 2. J: 6 vs 7 decimals

The statement asks for 6 digits after the decimal point, but both samples show 7
(`2.6666667`, `5.2500000`). `setprecision(7)` now reproduces the samples exactly;
`setprecision(6)` would print `2.666667` and `5.250000`.

### 3. E: a `void` function returning `0`

`variableSwap` prints and then `return 0;` even though nothing reads the value.
Kept as submitted, noted in the file — `void` is the honest signature.

### 4. A: semicolon after the function definition

`};` closes `sum()`. It compiles because an empty declaration is allowed, but it
is noise; flagged in the file's Note.

### 5. Statements

Several statements were pasted with each sentence split after the variable name
(J, L, M, N). They are re-flowed into normal prose; every example was checked
against the sample data in `.cph/`.

---

# What to Learn Next

Directly connected to this sheet:

- **References (`int &x`)** — the missing piece behind problem E: functions that
  really modify their arguments
- **Passing arrays and 2D arrays to functions** — size handling, `const`
- **Recursion** — functions that call themselves (Sheet #7), built on exactly
  this "function = named block with parameters and a return" idea
- **Returning several values** — `struct` / `pair`, or output parameters
- **`std::vector` as a parameter** — passing by reference without losing the size
