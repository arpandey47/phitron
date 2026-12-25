# NewComers CP Sheet — Index

My solutions to the **ICPC Assiut University Community "Newcomers Training"**
sheets. One folder per sheet, one `.cpp` file per problem.

Every file follows the same layout:

```text
header block    what the file is + how to compile/run it
statement block what the problem asks (problem, input, output, example)
solution block  my submitted code, kept commented out
```

The code stays commented out so that a single file can be read as a note; to
run a problem, uncomment its last block (keep the others wrapped) and compile.

## Folders

| Folder | Sheet | Solved |
| ------ | ----- | ------ |
| [`data-type_and_Conditions/`](data-type_and_Conditions/) | Sheet #1 — Data type & Conditions | 24: `A`–`R`, `T`–`W`, `X`, `Z` |
| [`loops/`](loops/) | Sheet #2 — Loops | 22: `A`, `D`, `F`, `G`, `H`, `I`, `J`, `K`, `L`, `M`, `N`, `O`, `P`, `R`, `S`, `T`, `U`, `V`, `W`, `X`, `Y`, `Z` |
| [`arrays/`](arrays/) | Sheet #3 — Arrays | 18: `A`–`K`, `M`, `N`, `O`, `P`, `S`, `T`, `W` |
| [`strings/`](strings/) | Sheet #4 — Strings | 11: `C`, `D`, `E`, `F`, `G`, `I`, `K`, `M`, `O`, `U`, `V` |
| [`function/`](function/) | Sheet #5 — Functions | 9: `A`, `B`, `D`, `E`, `G`, `J`, `L`, `M`, `N` |

Each folder has its own `readme.md` with the problem table, the idea behind each
solution, a quick-revision cheatsheet and the mistakes worth remembering.

## Run one problem

```bash
cd arrays
g++ -std=c++17 -Wall -Wextra -pedantic A_Summation.cpp -o run
./run
```

All solutions were compiled with `g++ -std=c++17 -Wall -Wextra -pedantic`
(warning-free) and checked against the samples shown in their statement blocks.

## Notes

- Problem files are named `<letter>_<title>.cpp` — the letter matches the sheet.
- `data-type_and_Conditions/input.txt` and `output.txt` record the sample I/O of
  problem A; they are not used by the other problems.
- `.cph/` and `.vscode/` hold local editor state (competitive-programming
  helper and debugger config) and are not part of the notes.
- `Greater_Average.cpp` lives in the sibling CodeChef folder
  (`../CodeChef/Greater_Average.cpp`) — it is **not** part of the sheet: a
  CodeChef beginner problem (`AVGPROBLEM`) kept with the other CodeChef
  practice problems in `Daily-Problem-Solving/CodeChef/`.
- The sheets are ongoing: unsolved problems are simply not in the folder yet.

## Progress

```text
Sheet #1  data types, conditions, formatting, sorting one array,
          interval intersection, comparing powers   24 problems
Sheet #2  for/while loops, patterns, digits, primes,
          divisors, factorials, GCD, Fibonacci      22 problems
Sheet #3  arrays, search, two pointers, frequency,
          matrices, Fibonacci on arrays             18 problems
Sheet #4  strings, lexicographical compare, case work,
          subsequences, counting sort               11 problems
Sheet #5  functions: value in/out, void vs return, pointer
          array parameters, pass by value            9 problems
                                                     -----------
                                                     84 problems
```

Sheet totals: 26 + 26 + 26 + 26 + 15 = 119 problems. **84 / 119 solved,
35 remaining** — each folder's readme lists its missing letters in a
`Progress` line. Daily solving is logged in
[`../readme.md`](../readme.md) (Daily Log).
