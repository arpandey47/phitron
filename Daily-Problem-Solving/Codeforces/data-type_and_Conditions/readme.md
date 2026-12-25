# NewComers CP Sheet — Beginner Problem Set

This folder holds my solutions for **Sheet #1 (Data type – Conditions)** of the
ICPC Assiut University Community "Newcomers Training" sheet — 24 beginner
competitive programming problems (`A`–`R`, `T`–`W`, `X`, `Z`; `S` and `Y` are not
in this folder yet), solved on Dec 6–8. The sheet walks through the absolute
basics: input/output, data types, conditions, `char` classification, simple math,
a first taste of sorting, interval intersection, and comparing huge powers.

**Progress:** 24 / 26 solved — remaining: `S`, `Y`.

One problem per file, named `<letter>_<title>.cpp`. Every file keeps the same shape: a
header block (what the file is), a statement block (what the problem asks), and my
solution block — **kept commented out**, exactly as I submitted it (`bits/stdc++.h`
included). The readme below is the revision index; the `.cpp` files are the code.

Files:

| File | Purpose |
| ---- | ------- |
| `A_…cpp` … `Z_…cpp` | 24 files — one problem each: statement + my solution (block comments) |
| `input.txt` | problem A's sample input (`Ahmad`) |
| `output.txt` | problem A's output (`Hello, Ahmad` — no trailing newline) |
| `readme.md` | this index |

How to run one problem — uncomment its code block (keep the other blocks wrapped), then:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic V_Comparison.cpp -o run
./run
```

(`input.txt` holds problem A's input, so for other problems type the input yourself or
point the redirect at your own file.)

All 24 solutions were compiled with `g++ -std=c++17 -Wall -Wextra -pedantic` and run
against the examples below — every output matches.

---

# Problems Solved

| No. | Problem | Main Concept |
| --- | ------- | ------------ |
| 1 | A. Say Hello With C | read one word, print fixed text before it |
| 2 | B. Basic Data Types | five types in one `cin >>` chain |
| 3 | C. Simple Calculator | formatted output, `long long` vs overflow |
| 4 | D. Difference | one expression with a label |
| 5 | E. Area of a Circle | `fixed << setprecision(9)` |
| 6 | F. Digits Summation | `n % 10` — last digit |
| 7 | G. Summation from 1 to N | formula `n * (n + 1) / 2`, no loop |
| 8 | H. Two Numbers | `(double)` cast before `floor` / `ceil` / `round` |
| 9 | I. Welcome for you with Conditions | one `if >=` |
| 10 | J. Multiples | `a % b == 0 \|\| b % a == 0` |
| 11 | K. Max and Min | `min({…})` / `max({…})` initializer list |
| 12 | L. The Brothers | `string ==` compares whole words |
| 13 | M. Capital or Small or Digit | ASCII ranges `'A'..'Z'`, `'a'..'z'`, `'0'..'9'` |
| 14 | N. Char | case flip with `± 32` |
| 15 | O. Calculator | operator `if`-chain, integer division |
| 16 | P. First Digit | `n / 1000` then `% 2` |
| 17 | Q. Coordinates of a Point | ordered `if`-chain: origin → axes → quadrants |
| 18 | R. Age in Days | `/ 365`, `% 365`, `/ 30`, `% 30` chain |
| 19 | T. Sort Numbers | sort a **copy**, keep the original |
| 20 | U. Float or int | split integer and fractional parts |
| 21 | V. Comparison | branch on the operator char, then evaluate |
| 22 | W. Mathematical Expression | sign **and** arithmetic must both match |
| 23 | X. Two intervals | `max(l1, l2)` … `min(r1, r2)` intersection |
| 24 | Z. Hard Compare | compare `B·log(A)` instead of `A^B` |

---

# 1. A. Say Hello With C

**Problem:** print `Hello, ` followed by the given name.

**Example:** input `Ahmad` → output `Hello, Ahmad`.

**Idea:** `cin >> s` reads one word; `cout << "Hello, " << s;` prints text and name
together.

**Watch out:** nothing is printed after the name — not even `\n`.

---

# 2. B. Basic Data Types

**Problem:** the line holds an `int`, a `long long`, a word, a `float` and a `double`;
print each on its own line.

**Example:** input `100 2000000000 hello 3.14 2.71` → five lines, one value each.

**Idea:** one `cin >> i >> ll >> c >> f >> d;` chain reads all five (`>>` skips the
spaces), then five `cout` lines print them in order.

**Watch out:** `char c[9]` is a C-string buffer — 8 characters plus the `\0`
terminator. A longer word would overflow it; `std::string` holds any length. Also,
`float`/`double` print with ~6 significant digits by default.

---

# 3. C. Simple Calculator

**Problem:** given `a` and `b`, print `a + b`, `a * b` and `a - b`, each as
`<a> <op> <b> = <result>`.

**Example:** input `10 5` → `10 + 5 = 15`, `10 * 5 = 50`, `10 - 5 = 5`.

**Idea:** compute all three results once into `long long` variables, print each line
with its fixed label (`+` first, then `*`, then `-`).

**Watch out:** `int * int` can overflow — two values near `10^9` multiply to `10^18`,
past 32-bit range. `long long` holds it; casting (`(long long)a * b`) does the same.

---

# 4. D. Difference

**Problem:** compute `a * b - c * d` and print it with the label `Difference`.

**Example:** input `1 2 3 4` → `Difference = -10` (`2 - 12`).

**Idea:** one expression, one `cout` with the fixed prefix `"Difference = "`.

**Watch out:** the products can be large — `long long` keeps `a * b - c * d` safe.

---

# 5. E. Area of a Circle

**Problem:** print the area of a circle from its radius, using
`PI = 3.141592653`, with exactly 9 digits after the point.

**Example:** input `1` → `3.141592653`.

**Idea:** `area = PI * r * r`, printed with `fixed << setprecision(9)`.

**Watch out:** without `fixed << setprecision(9)` cout prints only ~6 significant
digits (`3.14159`) — the judge rejects that. The PI value comes from the statement;
`M_PI` differs between compilers.

---

# 6. F. Digits Summation

**Problem:** print the sum of the last digits of `a` and `b`.

**Example:** input `29 48` → `17` (`9 + 8`).

**Idea:** `n % 10` keeps only the last digit — no string conversion, no loops.

---

# 7. G. Summation from 1 to N

**Problem:** print `1 + 2 + … + N`.

**Example:** input `100` → `5050`.

**Idea:** the formula `total = n * (n + 1) / 2` — O(1), instant even for huge `N`.

**Watch out:** one of `n`, `n + 1` is always even, so the integer division loses
nothing; `long long` stops `n * (n + 1)` from overflowing.

---

# 8. H. Two Numbers

**Problem:** print `floor`, `ceil` and `round` of `a / b`, one per line.

**Example:** input `3 2` → `floor 3 / 2 = 1`, `ceil 3 / 2 = 2`, `round 3 / 2 = 2`.

**Idea:** divide as `double` **first**, then let `floor()`, `ceil()`, `round()` do
their jobs.

**Watch out:** the cast is the whole problem — without `(double)a / b`, integer
division gives `3 / 2 → 1` and all three functions would print `1`.

---

# 9. I. Welcome for you with Conditions

**Problem:** print `Yes` if `a >= b`, otherwise `No`.

**Example:** input `5 3` → `Yes`; input `2 9` → `No`.

**Watch out:** `>=` includes equality — `a == b` also prints `Yes`.

---

# 10. J. Multiples

**Problem:** print `Multiples` if one number divides the other, else `No Multiples`.

**Example:** input `6 3` → `Multiples` (`6 % 3 == 0`); input `5 3` → `No Multiples`.

**Idea:** `a % b == 0 || b % a == 0` checks both directions; `||` short-circuits, so
the second test is skipped when the first is true.

---

# 11. K. Max and Min

**Problem:** print the minimum of three integers, then the maximum, space-separated.

**Example:** input `3 1 2` → `1 3`.

**Idea:** `min({a, b, c})` and `max({a, b, c})` take an **initializer list** — any
number of values inside the braces.

**Watch out:** minimum first, maximum second — not the order the title suggests.

---

# 12. L. The Brothers

**Problem:** four words — `first1 last1 first2 last2`. Same last name →
`ARE Brothers`, else `NOT`.

**Example:** input `Rakib Ahmed Sakib Ahmed` → `ARE Brothers`.

**Idea:** compare only `b == d` (the two last names); the first names are ignored.
`==` on `std::string` compares the whole text character by character.

---

# 13. M. Capital or Small or Digit

**Problem:** classify one character — capital letter → `ALPHA` + `IS CAPITAL`; small
letter → `ALPHA` + `IS SMALL`; digit → `IS DIGIT`.

**Example:** `A` → `ALPHA`/`IS CAPITAL`; `a` → `ALPHA`/`IS SMALL`; `5` → `IS DIGIT`.

**Idea:** three ASCII ranges: `'A'..'Z'`, `'a'..'z'`, `'0'..'9'`.

**Watch out:** the input is guaranteed a letter or digit — anything else prints
nothing (there is no final `else`). The code compares a `string` with `"A"`, … which
works because the input is exactly one character; a `char` would be the natural fit.

---

# 14. N. Char

**Problem:** flip the case of the given letter: `a → A`, `M → m`.

**Example:** input `a` → `A`.

**Idea — ASCII:** lowercase and uppercase are 32 apart (`'a' = 97`, `'A' = 65`), so
one branch does `x - 32`, the other `x + 32`.

**Watch out:** `x - 32` is `int` arithmetic stored back into a `char` (legal — the
result fits); non-letters match neither branch and print nothing.

---

# 15. O. Calculator

**Problem:** read `a S b` (`S` is `+ - * /`) and print the result.

**Example:** input `10 * 3` → `30`; input `7 / 2` → `3`.

**Idea:** an `if / else if` chain picks the branch matching the operator char.

**Watch out:** `/` is **integer** division (`7 / 2 = 3`); the problem guarantees
`b != 0`.

---

# 16. P. First Digit

**Problem:** given a 4-digit number, print `EVEN` or `ODD` for its first digit.

**Example:** input `2468` → `EVEN` (first digit `2`); input `1357` → `ODD`.

**Idea:** `n / 1000` drops the last three digits, leaving the first; `% 2` splits
even from odd.

**Watch out:** `/ 1000` only yields a single first digit when the input has **exactly
four digits** (`123 / 1000 = 0`, `12345 / 1000 = 12`).

---

# 17. Q. Coordinates of a Point

**Problem:** given `(x, y)`, print `Origem`, `Eixo X`, `Eixo Y` or `Q1`–`Q4`
(Portuguese labels, as in the original problem).

**Example:** input `0 0` → `Origem`; `0 5` → `Eixo Y`; `5 0` → `Eixo X`;
`3 -2` → `Q4`.

**Idea:** check in order of specificity — origin first (both zero), then the axes
(one zero), then the four quadrants by the signs.

**Watch out:** order matters: axes must be excluded before the quadrant tests, or
`(0, 5)` would fall into a `x > 0 && y > 0` branch. `x == 0` on a `double` is safe
here — a zero in the input parses to exactly `0.0`.

---

# 18. R. Age in Days

**Problem:** convert an age in days into years (365 days), months (30 days) and
remaining days — one per line.

**Example:** input `400` → `1 years`, `1 months`, `5 days`.

**Idea — divide, then divide the remainder:**

```text
years = total / 365      remaining = total % 365
months = remaining / 30  days      = remaining % 30
```

**Watch out:** this is the approximation the problem asks for (365-day year,
30-day month) — not the real calendar. The literal `1 years` grammar is exactly what
the judge expects.

---

# 19. T. Sort Numbers

**Problem:** three numbers → sorted ascending (one per line), an empty line, then the
originals in input order (one per line).

**Example:** input `3 1 2` → `1`, `2`, `3`, blank line, `3`, `1`, `2`.

**Idea:** copy into `sortedArr`, `sort(sortedArr, sortedArr + 3)` the copy, print
both — `original[]` is never touched.

**Watch out:** sorting the only copy would destroy the second half's input order.

---

# 20. U. Float or int

**Problem:** given a float, print `int <value>` if it has no fractional part,
otherwise `float <intPart> <fracPart>`.

**Example:** input `5.0` → `int 5`; input `5.5` → `float 5 0.5`.

**Idea:** `int_part = (int)n` truncates, `dec_part = n - int_part` is what's left;
`dec_part == 0` means the number was an integer after all.

**Watch out:** the `== 0` test works because short decimal inputs like `5.0` leave
exactly `0.0`; `dec_part` prints with cout's default precision (6 significant digits).

---

# 21. V. Comparison

**Problem:** given `A S B`, print `Right` if the written comparison holds, `Wrong`
otherwise.

**Example:** `5 > 4` → `Right`; `9 < 1` → `Wrong`; `4 = 4` → `Right`.

**Idea — two levels:** the outer chain (`c == '<'`, `c == '>'`, `c == '='`) knows
**which** symbol was written; the inner `if` evaluates exactly that comparison.

**Watch out:** the operator is a `char` compared with single quotes (`'>'`). This is
the same problem as Module-3.5 problem V — there I solved it with a ternary instead.

---

# 22. W. Mathematical Expression

**Problem:** given `A S B = C`, print `Yes` if the answer is right, otherwise the
correct value of `A S B`.

**Example:** `5 + 10 = 15` → `Yes`; `2 * 10 = 19` → `20`.

**Idea:** first check "correct?" — the sign **and** the arithmetic must both match
(`(s == '+' && a + b == d) || …`); otherwise the matching `else if` computes the
right answer for that sign.

**Watch out:** the parentheses around each `&&` pair are deliberate — `&&` binds
tighter than `||` so the logic worked without them, but GCC then warns
`suggest parentheses around && within ||` (`-Wparentheses`).

---

# 23. X. Two intervals

**Problem:** given `[l1, r1]` and `[l2, r2]`, print the common interval
(`left right`), or `-1` if they do not overlap.

**Example:** `1 15 5 27` → `5 15`; `2 5 6 12` → `-1`.

**Idea:** the overlap starts at the later start and ends at the earlier end:
`left = max(l1, l2)`, `right = min(r1, r2)`. If `left <= right` the interval
`[left, right]` is the answer.

**Watch out:** `left == right` is a single shared point and still counts — that
is why the check is `<=`, not `<`. When `left > right` the intervals are
disjoint and `-1` is printed.

---

# 24. Z. Hard Compare

**Problem:** decide whether `A^B > C^D`, printing `YES` or `NO`
(`A, C ≤ 10^7`, `B, D ≤ 10^12`).

**Example:** `3 2 5 4` → `NO` (9 < 625); `5 2 4 2` → `YES` (25 > 16);
`5 2 5 2` → `NO` (equal).

**Idea — work with logarithms, not powers:** `A^B` is far too large to store, but
`log` is increasing, so

```text
A^B > C^D   <=>   B * log(A) > D * log(C)
```

The exponent becomes a simple multiplier. `long double` + `logl()` keeps more
precision than `double`.

**Watch out:** only the strict `>` case prints `YES` — equal values print `NO`.
This is a floating-point comparison, not exact arithmetic; contest data accepts
it, but it is a trick, not a guarantee.

---

# Quick Revision

```text
n % 10                  last digit of n              (F)
n * (n + 1) / 2         sum 1..N without a loop       (G)
n / 1000                first digit of a 4-digit n   (P)
x - 32 / x + 32         flip letter case (ASCII 32)  (N)
(double)a / b           real division BEFORE floor/ceil/round  (H)
min({a, b, c})          min/max over an initializer list       (K)
sort a COPY             keep the original order      (T)
(int)n, n - (int)n      split a float into parts     (U)
if-chain on the char    operator → branch            (O, V, W)
ordered if-chain        origin → axes → quadrants    (Q)
long long               when a * b can reach 10^18   (C, D, G)
fixed << setprecision   exact decimal places         (E)
max(l1,l2), min(r1,r2)  intersection of intervals    (X)
B*logl(A) > D*logl(C)   compare huge powers          (Z)
```

**Common mistakes to avoid:**

- Doing integer division first, then wondering why `floor`/`ceil`/`round` all match
- Mixing `&&` inside `||` without parentheses (warning + hard-to-read conditions)
- Sorting the only copy of an array when the original order is still needed
- Assuming `/ 1000` finds "the first digit" of numbers of any length
- Forgetting that `cout` prints floats with only ~6 significant digits by default
- Writing `left < right` for interval intersection and losing the single-point case
- Trying to compute `A^B` with B up to 10^12 instead of comparing logarithms

---

# Important Corrections from My Original Notes

### 1. W: `&&` mixed with `||` — no parentheses

The original condition was `c == '+' && a + b == d || c == '-' && …`. Precedence
(`&&` binds tighter) made it *work*, but GCC warns under `-Wparentheses`. Each
sign-and-sum pair is now wrapped in parentheses — same logic, warning-free build.

### 2. C: the overflow note was loose `//` comments

The raw file had two commented-out lines about "integer can not convert to long
long … typecasiting". The real point: `a * b` in `int` can overflow, so the solution
uses `long long` (a cast `(long long)a * b` would also do). Moved into the file's
Note block as proper explanation.

### 3. B: `char c[9]` is not a general string

The buffer holds at most 8 characters plus the `\0` terminator — a longer word
overflows it. Noted in the file; `std::string` would hold any length. The judge's
inputs fit, so the solution stands as submitted.

### 4. E: stray test output removed

The file ended with a scratch comment (`// 26594.486740267`) from an earlier run —
dropped. The area must use the statement's `PI = 3.141592653` with exactly 9 decimal
places.

### 5. V: `return 0;` sits inside the `=` branch

It works — the other branches fall through to `main`'s implicit `return 0;` — but a
single `return 0;` at the end of `main` would be tidier. Kept as submitted, noted
here.

---

# What to Learn Next

Directly connected to this sheet:

- **`std::vector` + loops** — the next tier of problems needs dynamic arrays instead
  of fixed `int arr[3]`
- **`getline()` + `stringstream`** — reading whole lines and splitting words (Module
  5's word-splitting, used in contest problems)
- **Frequency counting** — an array that counts occurrences (`cnt[x]++`) unlocks the
  classic beginner problems
- **Complexity awareness** — when a brute-force `O(N²)` loop stops being fast enough
