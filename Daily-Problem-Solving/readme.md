# Daily Problem Solving

This folder collects everything I solve outside the structured course modules.

- **16 CodeChef practice problems** — beginner problems from the CodeChef
  "500 to 1000 difficulty" (DIFF800) course, kept at this folder's root as
  `*.cpp`.
- **`NewComers-CP-Sheet/`** — my solutions to the ICPC Assiut University
  Community "Newcomers Training" sheets (Sheets #1–#5, 84 problems). It has
  its own index: [`NewComers-CP-Sheet/readme.md`](NewComers-CP-Sheet/readme.md).

Every problem file follows the same three-block layout as the sheet files:

```text
header block     what the file is + how to compile/run it
statement block  what the problem asks (statement, input, output, example, idea, notes)
solution block   my submitted code, kept commented out
```

To run one problem, uncomment its last block (keep the others wrapped), then:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic Car_or_Bike.cpp -o run
./run
```

All 16 CodeChef solutions were compiled with
`g++ -std=c++17 -Wall -Wextra -pedantic` (warning-free) and run against the
sample data saved in `.cph/` — 21 sample tests, every output matches.

## Problems Solved — CodeChef DIFF800

| No. | File | CodeChef code | Rating | Main Concept |
| --- | ---- | ------------- | ------ | ------------ |
| 1 | `Car_or_Bike.cpp` | `TRAVELFAST` | 571 | three-way compare of two times (`<`, `>`, `==`) |
| 2 | `Chef_and_Candies.cpp` | `CHEFCAND` | 570 | `(needed + 3) / 4`, `X >= N` guard first |
| 3 | `Chef_and_NextGen.cpp` | `HELIUM3` | 562 | two products, `need <= have` (equality is Yes) |
| 4 | `Chef_in_his_Office.cpp` | `OFFICE` | 532 | `4 * X + Y` — 4 weekdays plus Friday |
| 5 | `Chefland_Games.cpp` | `CHEFGAMES` | 550 | sum of 4 verdicts: `0` means IN |
| 6 | `Count_the_Notebooks.cpp` | `NOTEBOOK` | 563 | 10 notebooks per kg of pulp → `n * 10` |
| 7 | `CRED_Coins.cpp` | `CREDCOINS` | 539 | `X * Y / 100` — integer division drops leftover coins |
| 8 | `Expert_Setter.cpp` | `EXPERT` | 561 | `2 * y >= x` — 50% without floats |
| 9 | `Greater_Average.cpp` | `AVGPROBLEM` | 500 | average > C; exact `a + b > 2 * c` |
| 10 | `Janmansh_and_Assignments.cpp` | `JASSIGNMENTS` | 513 | `10 - X >= 3` hours left |
| 11 | `Mahasena.cpp` | `AMR15A` | 720 | count even/odd weapons, strict `even > odd` |
| 12 | `Minimum_Pizzas.cpp` | `MINPIZZA` | 546 | `(n * x + 3) / 4` slices → pizzas |
| 13 | `Sale_Season.cpp` | `SALESEASON` | 541 | if/else-if discount ladder, boundaries matter |
| 14 | `Subscriptions.cpp` | `SUBSCRIBE_` | 504 | `ceil(N / 6) * X`; integer `(n + 5) / 6` |
| 15 | `Sugarcane_Juice_Business.cpp` | `SUGARCANE` | 563 | 70% costs → 30% profit of 50N = 15N |
| 16 | `Water_Filling.cpp` | `WATERFILLING` | 541 | "at least two empty" = sum of bits ≤ 1 |

## Quick Revision

```text
(x + 3) / 4                   ceiling for divisor 4 — candies, pizzas
(x + 5) / 6                   ceiling for divisor 6 — subscriptions
2 * y >= x                    "at least 50%" without floating point
total / 100                   whole bags only; remainder dropped
X < Y -> BIKE                 smaller time = faster; X is bike, Y is car
sum of 4 bits == 0            all four referees say inside -> IN
B1 + B2 + B3 <= 1             at most one full = at least two empty
4 * X + Y                     Mon–Thu (4 days) + Friday
10 - X >= 3                   deadline at 10, 3 hours of work
50N - 35N = 15N               costs 20% + 20% + 30% = 70% of income
```

**Common mistakes to avoid:**

- Reading 0/1 backwards — in `CHEFGAMES` 0 is INSIDE, in `WATERFILLING` 0 is EMPTY.
- Dividing and rounding down when the problem asks for the **minimum** number
  of packets/pizzas (`/ 4` loses the last partial group — add 3 first).
- Using float division for percentage checks (`Y >= X / 2` cuts off the .5 for
  odd `X`; double instead).
- Forgetting the discount ladder boundaries (`X <= 1000` gets 25 off, not 100).
- Taking 20+20+30 as profit percentages — they are the **expense** share.
- Writing `int arr[n]` — a variable-length array is not standard C++.

## Notes on the Raw Files

1. **All 16 arrived as raw CodeChef submissions** (`//`-comment or no comments,
   `bits/stdc++.h`, `while (t != 0)` loops). Each statement block here was
   written from the real CodeChef statement, input/output format, constraints
   and samples fetched from the problem API, then paired with the code kept
   commented out.

2. **`Mahasena.cpp` had a variable-length array.** The original used
   `int arr[n]`; it is now `int* arr = new int[n];` + `delete[] arr;` (GCC
   warns `-Wvla` otherwise), the same fix used in the sheet files.

3. **`Greater_Average.cpp`** was the first CodeChef file formatted (it was
   initially kept at the `NewComers-CP-Sheet/` root). It now sits with the
   other CodeChef problems in this folder.

4. **Logic and naming:** no solution logic was changed. Notes point out
   misnamed variables where they could confuse revision (`unitsOfPower` holds
   the requirement in `HELIUM3`, `profitPer` is the cost in `SUGARCANE`), and
   the `float` usage in `SUBSCRIBE_` with the exact integer alternative.

## What to Learn Next

- **Loops that read until EOF** — the CodeChef `T` test-case loop is the same
  `while (t--)` shape seen in Sheet #2.
- **Integer ceiling division** — `(a + b - 1) / b`, useful for grouping and
  packaging problems.
- **Arrays and counting** — `Mahasena` is the first array step; Sheet #3 goes
  deeper.
- **Prefix sums** — the natural upgrade for "many range queries" problems
  after `CHEFCAND`/`MINPIZZA`-style arithmetic.
