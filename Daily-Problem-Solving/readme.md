# Daily Problem Solving

Index for everything I solve outside the structured course modules. Each
source gets its own folder with its own `readme.md` (problem table,
quick-revision cheatsheet, notes on the raw files).

| Folder | What is inside |
| ------ | -------------- |
| [`CodeChef/`](CodeChef/readme.md) | 24 CodeChef "500 to 1000 difficulty" (DIFF800) practice problems |
| [`NewComers-CP-Sheet/`](NewComers-CP-Sheet/readme.md) | ICPC Assiut "Newcomers Training" sheets #1–#5 — 84 problems (24 + 22 + 18 + 11 + 9) |

Every problem file, in both folders, uses the same three-block layout:

```text
header block     what the file is + how to compile/run it
statement block  what the problem asks (statement, input, output, example, idea, notes)
solution block   my submitted code, kept commented out
```

To run one problem, uncomment its last block (keep the others wrapped), then:

```bash
cd CodeChef
g++ -std=c++17 -Wall -Wextra -pedantic Car_or_Bike.cpp -o run
./run
```

## Daily Log

One row per day a problem batch landed in the repo. Dates are when the batch
was formatted and committed; newest at the bottom.

| Date | Folder | Problems | Key idea |
| ---- | ------ | -------- | -------- |
| Dec 7 | `NewComers-CP-Sheet/data-type_and_Conditions` | A–R, T–W, X, Z (24) | conditions, formatting, comparisons |
| Dec 8 | `NewComers-CP-Sheet/loops` | A, D, F, H, J, K, M, N, O, P, R, S, T, V, W, Y (16) | for/while, digits, primes, patterns |
| Dec 9 | `NewComers-CP-Sheet/arrays` | A–K, M, N, O, P, S, T, W (18) | array scans, min/max, frequency, matrices |
| Dec 10 | `NewComers-CP-Sheet/strings` | C, D, E, F, G, I, K, M, O, U, V (11) | reverse, counting sort, compare |
| Dec 10 | `NewComers-CP-Sheet/function` | A, B, D, E, G, J, L, M, N (9) | parameters, return, pass-by-value |
| Dec 11 | `NewComers-CP-Sheet/loops` | G, I, L, U, X, Z (6) | factorial, GCD, digit sum, binary bits |
| Dec 16 | `CodeChef` | Greater_Average, CRED_Coins, Chef_in_his_Office, Janmansh_and_Assignments, Mahasena, Minimum_Pizzas, Sale_Season, Subscriptions, Water_Filling (9) | first CodeChef DIFF800 batch |
| Dec 18 | `CodeChef` | Car_or_Bike, Chef_and_Candies, Chef_and_NextGen, Chefland_Games, Count_the_Notebooks, Expert_Setter, Sugarcane_Juice_Business + full folder format (16 total) | ceiling division, `2*y >= x`, 0/1 rules |
| Dec 19 | `CodeChef` | Air_Conditioner_Temperature, Is_the_Score_Consistent, Monopoly, Nearest_Exit, Problems_in_your_to_do_list, Reverse_The_Number, Sasta_Shark_Tank, The_Three_Topics (8) | bounds check, digit reverse, valuation compare |

**How to keep this current:** after solving a problem, add its row here (or to
the batch row for the day), then commit.

**Daily habits worth keeping:**

- One folder per source; one file per problem, named like the sheet letter or
  the problem title.
- Statement block written from the real statement + samples, not from memory.
- Code stays commented out at the bottom so the file reads as a note.
- Fixes (VLA, wrong output case) go in the file's Note AND the folder readme's
  "Notes on the Raw Files".
- Sync counts in the folder readme and this index in the same batch.
- Weekend: re-read each folder's Quick Revision and re-solve one problem that
  gave a wrong answer.

## Notes

- `.cph/` folders hold local competitive-programming-helper state and sample
  data; they are gitignored and not part of the notes.
- Unsolved problems simply have no file yet — each sheet folder's readme lists
  the remaining letters.
- The root repo index points here: [`../readme.md`](../readme.md).
