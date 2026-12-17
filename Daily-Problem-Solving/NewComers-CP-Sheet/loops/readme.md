# NewComers CP Sheet — Loops

This folder holds my solutions for **Sheet #2 (Loops)** of the ICPC Assiut
University Community "Newcomers Training" sheet. 22 problems solved so far —
letters `A`, `D`, `F`, `G`, `H`, `I`, `J`, `K`, `L`, `M`, `N`, `O`, `P`, `R`, `S`,
`T`, `U`, `V`, `W`, `X`, `Y`, `Z`.

**Progress:** 22 / 26 solved — remaining: `B`, `C`, `E`, `Q`.

The sheet is the bridge from "read input, print output" to real control flow:
counted `for` loops, read-until-EOF `while` loops, nested loops for patterns,
digit extraction, primality testing against `sqrt(N)`, Euclid's GCD, factorials
and one sliding window (the Fibonacci problem).

One problem per file, named `<letter>_<title>.cpp`. Every file keeps the same
shape: a header block (what the file is), a statement block (what the problem
asks), and my solution block — **kept commented out**, exactly as I submitted it
(`bits/stdc++.h` included).

Files:

| File | Purpose |
| ---- | ------- |
| `A_…cpp` … `Z_…cpp` | 22 files — one problem each: statement + my solution (block comments) |
| `readme.md` | this index |

How to run one problem — uncomment its code block (keep the other blocks
wrapped), then:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic O_Pyramid.cpp -o run
./run
```

There is no `input.txt` in this folder — type the sample input yourself, or
create your own file and use `./run < my_input.txt`.

All 22 solutions were compiled with `g++ -std=c++17 -Wall -Wextra -pedantic`
(warning-free) and run against the examples below — every output matches.

---

# Problems Solved

| No. | Problem | Main Concept |
| --- | ------- | ------------ |
| 1 | A. 1 to N | counted `for` loop, `i = 1 … n` |
| 2 | D. Fixed Password | `while (cin >> x)`, early `return 0` |
| 3 | F. Multiplication table | fixed loop bound (1–12), formatted line |
| 4 | G. Factorial | factorial, `long long` running product |
| 5 | H. One Prime | trial division up to `i * i <= n` |
| 6 | I. Palindrome | `reverse` + `stoi` drops leading zeroes |
| 7 | J. Primes from 1 to n | primality test inside a loop |
| 8 | K. Divisors | `n % i == 0`, output already sorted |
| 9 | L. GCD | Euclid's algorithm, `(a, b) -> (b, a % b)` |
| 10 | M. Lucky Numbers | digit extraction `% 10`, `/ 10`, flag |
| 11 | N. Numbers Histogram | read one value, repeat a `char` |
| 12 | O. Pyramid | nested loop, growing star count |
| 13 | P. Shape1 | nested loop, shrinking star count |
| 14 | R. Sequence of Numbers and Sum | `min`/`max` to normalise, running sum |
| 15 | S. Sum of Consecutive Odd Numbers | range sum with endpoint exclusion |
| 16 | T. Shape2 | pyramid: `space` down, `star` up by 2 |
| 17 | U. Some Sums | digit sum per number, range filter |
| 18 | V. PUM | running counter, `curr += 4` |
| 19 | W. Shape3 | diamond = pyramid + mirrored pyramid |
| 20 | X. Convert To Decimal 2 | count 1-bits, build `2^ones - 1` |
| 21 | Y. Easy Fibonacci | sliding window of the last two values |
| 22 | Z. Three Numbers | two loops + forced `z`, `O(K²)` |

---

# 1. A. 1 to N

**Problem:** print the numbers 1 to N, one per line.

**Example:** input `5` → `1 2 3 4 5` on five lines.

**Idea:** `for (int i = 1; i <= n; i++)` prints `i` once per iteration.

**Watch out:** `endl` flushes the buffer on every line — fine for `N ≤ 1000`, but
`'\n'` is faster for large output.

---

# 2. D. Fixed Password

**Problem:** read numbers until the password `1999` appears; print `Wrong` for
each attempt, then `Correct` and stop.

**Example:** input `2200 1020 1999 1000 9999` → `Wrong`, `Wrong`, `Correct` — the
last two values are never processed.

**Idea:** `while (cin >> n)` keeps reading while input exists; the correct value
prints `Correct` and `return 0;` ends the program immediately.

**Watch out:** the number of lines is unknown, so a counted `for` loop cannot be
used. Without the early `return`, the loop would continue and print `Wrong` for
the numbers after `1999`.

---

# 3. F. Multiplication table

**Problem:** print `N * i = N*i` for `i = 1 … 12`.

**Example:** input `2` → `2 * 1 = 2` … `2 * 12 = 24`.

**Idea:** loop `i` from 1 to 12, compute `mul = n * i`, print the whole line.

**Watch out:** the loop bound is the statement's **12**, not `N`.

---

# 4. G. Factorial

**Problem:** print `N!` for each of `T` numbers.

**Example:** `5` → `120`; `3` → `6`.

**Idea:** `fact = 1`, then multiply by `1 … n`. The loop never runs for `n = 0`,
which is why `0!` correctly stays `1`.

**Watch out:** `20! ≈ 2.4 × 10¹⁸` needs `long long`, and `fact` must be
re-initialised **inside** the test-case loop.

---

# 5. H. One Prime

**Problem:** print `YES` if `X` is prime, `NO` otherwise.

**Example:** `7` → `YES`; `15` → `NO`.

**Idea — test divisors only up to √X:** if `X = a * b` with `a ≤ b`, then
`a ≤ √X`. So checking `2 … √X` is enough. `i * i <= n` writes that bound without
`sqrt()` and without floating-point risk.

**Watch out:** `1` is not prime — the constraint `X ≥ 2` is what saves this code,
because for `X = 1` the loop body never runs and the flag would stay `true`.

---

# 6. I. Palindrome

**Problem:** print `N` reversed without leading zeroes, then `YES`/`NO` for
palindrome.

**Example:** `12121` → `12121`, `YES`; `160` → `61`, `NO`.

**Idea:** `reverse()` a copy of the string, print `stoi(rev)` (which drops the
leading zeroes), and compare `s == rev` for the palindrome test.

**Watch out:** `stoi` is what removes the zeroes — printing `rev` directly gives
`061`. A number ending in `0` can never be a palindrome, so the string compare
stays correct. This is the **number** version (Sheet #2), not the string version
(Sheet #4).

---

# 7. J. Primes from 1 to n

**Problem:** print every prime `≤ N`, space-separated.

**Example:** input `10` → `2 3 5 7`.

**Idea:** the same √-test from problem H, wrapped in an outer loop over the
candidates `i = 2 … n`.

**Watch out:** the work is about `N√N` (~3×10⁴ checks at `N = 1000`), which is
fine here. At `N = 10⁶` the double loop is too slow and a sieve is needed.

---

# 8. K. Divisors

**Problem:** print all divisors of `N` in ascending order, one per line.

**Example:** input `6` → `1 2 3 6`.

**Idea:** loop `i = 1 … n`; when `n % i == 0`, print `i`. Since `i` grows, the
divisors come out already sorted.

**Watch out:** this is `O(N)`. For much larger `N`, use the `√N` pair trick
(each divisor `d` has a partner `N/d`), then sort before printing.

---

# 9. L. GCD

**Problem:** print `gcd(A, B)`.

**Example:** `12 8` → `4`; `3 7` → `1`; `5 10` → `5`.

**Idea:** Euclid — replace `(a, b)` with `(b, a % b)` until `b == 0`; the answer
is the last `a`.

**Watch out:** the remainder always shrinks, so it runs in `O(log min(A, B))`.
Testing divisors from `min(A, B)` downwards also works at `10³`, but Euclid is
the version to remember.

---

# 10. M. Lucky Numbers

**Problem:** print every number in `[A, B]` whose digits are only `4` and `7`;
print `-1` if there are none.

**Example:** `4 20` → `4 7`; `8 15` → `-1`.

**Idea:** for each number, take the last digit (`num % 10`) and drop it
(`num /= 10`). One bad digit sets `lucky = false` and breaks. A separate `flag`
records whether anything was printed at all.

**Watch out:** with no lucky number the output line must be `-1` — that is the
job of `flag`, not of the digit loop.

---

# 11. N. Numbers Histogram

**Problem:** given a symbol `S`, a count `N`, and `N` numbers, print `S` repeated
`Xi` times for each `Xi`, one line each.

**Example:**

```text
+
5
5 2 4 3 7
```

output:

```text
+++++
++
++++
+++
+++++++
```

**Idea:** read the symbol as `char`, then `N`, then loop: read `Xi`, print the
symbol `Xi` times, newline.

**Watch out:** nothing is stored — each number is read and used immediately, so
no array is needed. `while (n--)` repeats exactly `n` times.

---

# 12. O. Pyramid

**Problem:** print a left-angled triangle of `N` rows: row `i` has `i` stars.

**Example:** input `4` →

```text
*
**
***
****
```

**Idea:** nested loop — outer walks the rows, inner prints `i` stars, then a
newline.

**Watch out:** the star count equals the row number; that is the entire pattern.

---

# 13. P. Shape1

**Problem:** the same triangle upside down — the first row has `N` stars.

**Example:** input `4` →

```text
****
***
**
*
```

**Idea:** `star` starts at `N`; the inner loop prints `star` stars; `star--`
after each row.

**Watch out:** only the direction of the count changes compared to problem O.
Equivalently, the row `i` has `n - i + 1` stars.

---

# 14. R. Sequence of Numbers and Sum

**Problem:** for each line `N M`, print all numbers from the smaller to the
larger, then ` sum =` and the total. Stop when either value is `<= 0`.

**Example:** input `5 2` → `2 3 4 5 sum =14`.

**Idea:** `min` / `max` normalise the order first, then one loop prints and adds.

**Watch out:** `total` must be **reset for every line**; a sum that carries over
between test cases is a classic bug. The `sum =14` format has no space after
`=`.

---

# 15. S. Sum of Consecutive Odd Numbers

**Problem:** `T` test cases; for each `X Y`, print the sum of the odd numbers
strictly between them.

**Example:** `5 6` → `0`; `10 4` → `21`; `4 9` → `12`.

**Idea:** loop from `min + 1` to `max - 1` so the endpoints are skipped by the
bounds, and add `i` when `i % 2 == 1`.

**Watch out:** exclusion of the endpoints comes from the loop bounds, not from an
extra `if`.

---

# 16. T. Shape2

**Problem:** print a centred pyramid of `N` rows.

**Example:** input `4` →

```text
   *
  ***
 *****
*******
```

**Idea:** two counters — `space = n - 1` counting down, `star = 1` counting up by
2. Each row: spaces, stars, newline.

**Watch out:** the two updates `space--` and `star += 2` are what turn the
triangle from problem O into a pyramid.

---

# 17. U. Some Sums

**Problem:** sum the numbers `1 … N` whose digit sum lies in `[A, B]`.

**Example:** `20 2 5` → `84` (2, 3, 4, 5, 11, 12, 13, 14, 20).

**Idea:** for each `i`, copy it into `temp`, peel the digits (`% 10`, `/ 10`) to
build `digit_sum`, and add `i` when `A <= digit_sum <= B`.

**Watch out:** `temp` must be the copy — `i` itself is the value being summed —
and `digit_sum` must reset for every number.

---

# 18. V. PUM

**Problem:** print `N` lines: three increasing numbers, then `PUM`, skipping one
number each time.

**Example:** input `3` →

```text
1 2 3 PUM
5 6 7 PUM
9 10 11 PUM
```

**Idea:** a counter `curr` starts at 1; print `curr`, `curr + 1`, `curr + 2`,
`PUM`, then `curr += 4` — the fourth number is the one replaced by the word.

**Watch out:** `curr` is independent of the loop counter; the loop only runs `N`
times.

---

# 19. W. Shape3

**Problem:** print a diamond of `2N` rows — a pyramid, then its mirror image.

**Example:** input `4` →

```text
   *
  ***
 *****
*******
*******
 *****
  ***
   *
```

**Idea:** the top half is problem T. Then `space = 0` and `star = 2 * n - 1`
reset the counters for the bottom half, which shrinks with `space++` and
`star -= 2`.

**Watch out:** the bottom half is not the top half run backwards — the counters
are reset to the widest row and then shrink. The two middle rows are identical.

---

# 20. X. Convert To Decimal 2

**Problem:** count the 1-bits in `N`, then print a binary number of that many
1-bits as a decimal.

**Example:** `10` (`1010`, two 1s → `11`₂ = `3`) → `3`; `7` → `7`; `8` → `1`.

**Idea:** loop 1 counts the 1s while halving `n`; loop 2 builds `2^ones − 1` with
`ans = ans * 2 + 1`.

**Watch out:** the count never exceeds 31, so `long long` is safe. Once the manual
count is clear, `__builtin_popcount(n)` does step 1 in one call.

---

# 21. Y. Easy Fibonacci

**Problem:** print the first `N` Fibonacci numbers, `fib(1) = 0`,
`fib(2) = 1`.

**Example:** input `7` → `0 1 1 2 3 5 8`.

**Idea:** keep only `a` and `b`. Each iteration prints `a`, then slides the
window: `next = a + b; a = b; b = next;`. `O(N)` time, `O(1)` memory.

**Watch out:** `next` must be computed **before** `a` and `b` are overwritten.
Recursive `fib(n)` recomputes values exponentially — this loop is the fix. The
ternary prints a space between numbers and a newline only at the end.

---

# 22. Z. Three Numbers

**Problem:** count triples `(X, Y, Z)` with `0 ≤ X, Y, Z ≤ K` and
`X + Y + Z = S`.

**Example:** `2 1` → `3` (`0 0 1`, `0 1 0`, `1 0 0`); `9 4` → `15`.

**Idea:** loop over `x` and `y`, compute `z = S - x - y`, and count it when
`0 <= z <= K` — no third loop.

**Watch out:** three nested loops are `2.7 × 10¹⁰` steps at `K = 3000` and time
out; the formula for `z` makes it `O(K²)`. The `z` range check is the entire
filter.

---

# Quick Revision

```text
for (i = 1; i <= n; i++)      counted loop, n iterations          (A, F)
while (cin >> x)              read until end of input             (D, R)
return 0;                     stop the program early             (D)
i * i <= n                    divisors only up to sqrt(n)        (H, J)
n % i == 0                    divisibility / divisor test        (H, J, K)
num % 10, num /= 10           last digit, then drop it           (M)
while (n--)                   repeat exactly n times             (N, S)
outer + inner loop            row/column patterns                (O, P, T, W)
space--, star += 2            pyramid; reverse both for diamond  (T, W)
min + 1 … max - 1             range with endpoints excluded      (S)
curr += 4                     counter independent of row index   (V)
a = b; b = a + b (via next)   Fibonacci with two variables       (Y)
fact *= i                     factorial (needs long long)        (G)
reverse + stoi                reverse a number, drop leading 0   (I)
(a, b) -> (b, a % b)          Euclid's GCD                       (L)
n % 10, n / 10                digit sum, then range filter       (U)
ans = ans * 2 + 1             build 2^ones - 1                   (X)
z = S - x - y                 two loops instead of three         (Z)
```

**Common mistakes to avoid:**

- Forgetting to reset the running sum (`total = 0`) for each test case
- Using a counted `for` loop when the input length is unknown (needs `while (cin >> …)`)
- Writing the divisor loop bound as `i <= n / 2` or `i < n` and missing `n` itself
- Updating `a` and `b` before computing `next` in Fibonacci
- Printing trailing spaces in pattern problems (allowed by the judge, but messy)
- Forgetting to reset the running product/sum inside the test-case loop
- Printing a reversed string directly and getting leading zeroes (`061`)
- Writing three nested loops when the sum forces one of the variables
- Mismatched output case (`No` instead of `NO`) — an instant Wrong Answer

---

# Notes on the Raw Files

### 1. Y had the wrong statement pasted

`Y_Easy_Fibonacci.cpp` opened with problem **R**'s statement — a copy-paste slip.
The code itself was correct Fibonacci; the statement block now describes the real
problem (`fib(1) = 0`, `fib(2) = 1`, `N ≤ 45`).

### 2. R had an empty statement block

`R_Sequence_of_Numbers_and_Sum.cpp` had `/* */` with nothing inside. The
statement is now written out, including the "stop when a value is `<= 0`" rule
that the code implements with `break`.

### 3. H and J — the "first few primes" line was cut off

Both pasted statements ended mid-sentence (`The first few prime numbers are`).
The statement blocks now state the definition plus the 1-is-not-prime warning,
which is the part that matters.

### 4. P and W — trailing whitespace inside the code

`P_Shape_1.cpp` had a line of stray spaces inside the inner loop; it is removed.
No logic changed in any solution.

### 5. G, I, L, U, X, Z arrived as loose files

These six later loop solutions were sitting in the sheet root with `//`-comment
statements, and L, U and X had badly wrapped statement text (huge indents from
copy-paste). They are now inside `loops/` in the normal statement-block form.
Z had no saved sample in `.cph/`, so its two examples were checked by hand.

### 6. A duplicate W was deleted

A second `W_Mathematical_Expression.cpp` (Sheet #1, a simpler "compute then
compare" version) was lying in the sheet root. Sheet #1 W is already solved and
documented in `data-type_and_Conditions/`, so the duplicate was removed instead
of adding a second file for the same problem.

---

# What to Learn Next

Directly connected to this sheet:

- **Arrays (`int arr[n]`)** — storing the values instead of printing them
  immediately, the first step toward Sheet #3
- **Sieve of Eratosthenes** — all primes up to `N` in `O(N log log N)`, the
  upgrade of problems H and J
- **Divisors in `O(√N)`** — the pair trick, then sort
- **Functions** — moving the prime test or the pyramid printer into a reusable
  function
- **Time complexity** — why `O(N²)` loops are fine at `N = 1000` and fatal at
  `N = 10⁵`
