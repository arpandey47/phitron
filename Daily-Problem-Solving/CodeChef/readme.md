# CodeChef DIFF800 — Practice

This folder holds my solutions to **CodeChef "500 to 1000 difficulty"
(DIFF800)** beginner practice problems — 24 problems so far, one `.cpp` per
problem. It is part of [`Daily-Problem-Solving/`](../readme.md); the structured
ICPC Assiut NewComers sheets live one level up in
[`../NewComers-CP-Sheet/`](../NewComers-CP-Sheet/readme.md).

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

There is no `input.txt` in this folder — type the sample input yourself. All 24
solutions were compiled with `g++ -std=c++17 -Wall -Wextra -pedantic`
(warning-free) and run against the sample data saved in `.cph/` — 30 sample
tests; every output matches (letter case aside where the statement explicitly
accepts any case, e.g. `ACTEMP` printing `YES/NO`).

## Problems Solved

| No. | File | CodeChef code | Rating | Main Concept |
| --- | ---- | ------------- | ------ | ------------ |
| 1 | `Air_Conditioner_Temperature.cpp` | `ACTEMP` | 584 | `B >= A && B >= C` — Bob's max must cover both lower bounds |
| 2 | `Car_or_Bike.cpp` | `TRAVELFAST` | 571 | three-way compare of two times (`<`, `>`, `==`) |
| 3 | `Chef_and_Candies.cpp` | `CHEFCAND` | 570 | `(needed + 3) / 4`, `X >= N` guard first |
| 4 | `Chef_and_NextGen.cpp` | `HELIUM3` | 562 | two products, `need <= have` (equality is Yes) |
| 5 | `Chef_in_his_Office.cpp` | `OFFICE` | 532 | `4 * X + Y` — 4 weekdays plus Friday |
| 6 | `Chefland_Games.cpp` | `CHEFGAMES` | 550 | sum of 4 verdicts: `0` means IN |
| 7 | `Count_the_Notebooks.cpp` | `NOTEBOOK` | 563 | 10 notebooks per kg of pulp → `n * 10` |
| 8 | `CRED_Coins.cpp` | `CREDCOINS` | 539 | `X * Y / 100` — integer division drops leftover coins |
| 9 | `Expert_Setter.cpp` | `EXPERT` | 561 | `2 * y >= x` — 50% without floats |
| 10 | `Greater_Average.cpp` | `AVGPROBLEM` | 500 | average > C; exact `a + b > 2 * c` |
| 11 | `Is_the_Score_Consistent.cpp` | `TRUESCORE` | 572 | `c >= a && d >= b` — both scores only go up (fixed inverted check) |
| 12 | `Janmansh_and_Assignments.cpp` | `JASSIGNMENTS` | 513 | `10 - X >= 3` hours left |
| 13 | `Mahasena.cpp` | `AMR15A` | 720 | count even/odd weapons, strict `even > odd` |
| 14 | `Minimum_Pizzas.cpp` | `MINPIZZA` | 546 | `(n * x + 3) / 4` slices → pizzas |
| 15 | `Monopoly.cpp` | `MONOPOLY2` | 578 | `max > total - max` — only the biggest can beat the rest |
| 16 | `Nearest_Exit.cpp` | `NEARESTEXIT` | 585 | `X <= 50` → LEFT, else RIGHT — nearer of seats 1 / 100 |
| 17 | `Problems_in_your_to_do_list.cpp` | `TODOLIST` | 580 | count ratings `>= 1000` (strictly less survives) |
| 18 | `Reverse_The_Number.cpp` | `FLOW007` | 420 | `rev = rev * 10 + n % 10; n /= 10` — leading zeros drop |
| 19 | `Sale_Season.cpp` | `SALESEASON` | 541 | if/else-if discount ladder, boundaries matter |
| 20 | `Sasta_Shark_Tank.cpp` | `SST` | 592 | compare valuations `A * 10` vs `B * 5`, not raw offers |
| 21 | `Subscriptions.cpp` | `SUBSCRIBE_` | 504 | `ceil(N / 6) * X`; integer `(n + 5) / 6` |
| 22 | `Sugarcane_Juice_Business.cpp` | `SUGARCANE` | 563 | 70% costs → 30% profit of 50N = 15N |
| 23 | `The_Three_Topics.cpp` | `THREETOPICS` | 573 | `x == a \|\| x == b \|\| x == c` — no `T`, single test case |
| 24 | `Water_Filling.cpp` | `WATERFILLING` | 541 | "at least two empty" = sum of bits ≤ 1 |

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
B >= A && B >= C              Bob's max must cover Alice's and Charlie's minimums
c >= a && d >= b              scores only go up; both must not decrease
max > total - max             one share strictly beats the other three
X <= 50 -> LEFT               nearer of exits at seats 1 and 100
rating >= 1000                strictly less than 1000 survives, so 1000 is removed
rev = rev * 10 + n % 10       reverse digits; 2300 -> 32 (leading zeros vanish)
A * 10 vs B * 5               scale 10% / 20% offers to full company valuation
x == a || x == b || x == c    topic membership; THREETOPICS has no T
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
- Inverting one side of a "both must not decrease" check (`TRUESCORE` first
  submitted `b >= d` instead of `d >= b` and accepted a drop for team 2).
- Reading "strictly less than 1000" as "remove only `> 1000`" — a rating of
  exactly 1000 must also be removed.
- Comparing raw offer amounts instead of full valuations (`SST`).
- Reading a test-case count `T` on a single-test-case problem (`THREETOPICS`).

## Notes on the Raw Files

1. **All 24 arrived as raw CodeChef submissions** (`//`-comment or no comments,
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

4. **`Is_the_Score_Consistent.cpp` had a logic bug.** The original tested
   `c >= a && b >= d`; the second comparison was inverted and accepted a
   score drop for team 2 (e.g. `5 5` then `5 3` printed POSSIBLE). Changed
   to `d >= b`. The saved sample did not catch it. No other solution logic
   was changed; notes point out misnamed variables where they could confuse
   revision (`unitsOfPower` holds the requirement in `HELIUM3`, `profitPer`
   is the cost in `SUGARCANE`) and the `float` usage in `SUBSCRIBE_` with the
   exact integer alternative.

5. **`Air_Conditioner_Temperature.cpp` prints `YES`/`NO`** while the sample
   shows `Yes`/`No`; the statement accepts any letter case, so the code is
   kept as submitted.

## What to Learn Next

- **Loops that read until EOF** — the CodeChef `T` test-case loop is the same
  `while (t--)` shape seen in Sheet #2.
- **Integer ceiling division** — `(a + b - 1) / b`, useful for grouping and
  packaging problems.
- **Arrays and counting** — `Mahasena` is the first array step; Sheet #3 goes
  deeper.
- **Prefix sums** — the natural upgrade for "many range queries" problems
  after `CHEFCAND`/`MINPIZZA`-style arithmetic.
