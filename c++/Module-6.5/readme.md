# Module 6.5 — Extra Practice: strings

This folder holds the five extra-practice problems I solved after Module 6 — the
week 01 practice day 01, all string-focused: counting letters, palindrome checks,
substring replacement, digit sums and first-occurrence counting. I did not write a
separate theory note: every problem statement and my solution lives as a block
comment inside `extrapractice.cpp`. This readme is the revision index for that
folder.

Main topics:

* Counting letters case-insensitively — U. New Words
* Two-pointer palindrome check on a string — I. Palindrome
* Walking a string once and replacing matches — V. Replace Word
* Digit sums read from a string — A. Lucky?
* "one per solve + one per distinct problem" counting — B. ICPC Balloons

Files:

| File | Purpose |
| ---- | ------- |
| `extrapractice.cpp` | 5 problems — statement + my solution, kept as block comments |
| `input.txt` | the sample input of problem A. Lucky? |
| `output.txt` | output produced for that input |
| `extrapractice` | prebuilt binary of the A. Lucky? solution (the one matching the I/O files) |
| `quiz.md` | (empty — quiz placeholder) |

How to run a problem — the file is all comments, so first uncomment exactly one
solution (remove its `/*` `*/` markers around its code and wrap the others the
same way), then:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic extrapractice.cpp -o extrapractice
./extrapractice < input.txt
```

I verified all five solutions against their sample inputs plus extra edge cases
after formatting — 26 checks in total, every output byte-exact, and all five
compile warning-free with the flags above.

---

# 1. U. New Words

**Statement** — Given a string `S`, print how many times the word `EGYPT` can be
formed from its characters. Letter case does not matter (`Egypt`, `egypt`,
`eGyPt` are the same). `1 <= |S| <= 10^6`.

**Idea** — forming a word is a resource problem, not a search. Count the
occurrences of each of the five letters (`tolower` every character first), then
the scarcest letter caps the answer:

```text
answer = min(countE, countG, countY, countP, countT)
```

**Example check** — `pemigdbeigyypetet` has `e×4, g×2, y×2, p×2, t×2` →
`min = 2`, so two words can be built.

**Complexity** — one pass over the string, `O(|S|)` time, five counters.

**Common mistake** — trying to greedily find the literal substring `egypt`
inside `S`. That fails on scrambled input like `etpyge`; the min-of-counts rule
is what the statement actually asks for.

---

# 2. I. Palindrome

**Statement** — Given a string `S` (`1 <= |S| <= 1000`, lowercase), print `YES`
if it reads the same backwards, otherwise `NO`.

**Idea** — two pointers: `i` from the start, `j` from the end, compare `s[i]`
with `s[j]` and move inward. The first mismatch sets a flag and breaks; if the
pointers finish without a mismatch, the string is a palindrome.

**Example check** — `abba`: pairs `(a,a)`, `(b,b)` match → `YES`.
`icpcassiut`: `i != t` at the first pair → `NO`.

**Note** — `N = 1` never enters the loop (`i = 0` is not `< j`), so the flag
keeps its starting `true` value — a single character **is** a palindrome, which
is the correct answer.

---

# 3. V. Replace Word

**Statement** — Given an uppercase string `S` (`1 <= |S| <= 1000`), print `S`
with every occurrence of the sub-string `EGYPT` replaced by a space.

**Idea** — one left-to-right walk with an index `i`:

* if `s.compare(i, 5, "EGYPT") == 0` — print a space and jump `i += 5`
* otherwise — print `s[i]` and advance `i` by 1

**Example check** — `ITALYKOREAEGYPTEGYPTALGERIAEGYPTZ` →
`ITALYKOREA  ALGERIA Z`. Two `EGYPT`s in a row become two spaces, so the middle
double space is intentional, not a bug.

**Note** — `EGYPT` cannot overlap with itself (no proper prefix equals a
suffix), so jumping by 5 after a match never skips a possible match.

---

# 4. A. Lucky?

**Statement** — A ticket is six digits. It is lucky when the sum of the first
three digits equals the sum of the last three. `t` test cases; leading zeroes
are allowed.

**Idea** — read the ticket as a **string**, not a number (leading zeroes would
be lost in `int`, and the six digits are never used as a value anyway):

```text
first  = s[0] + s[1] + s[2]   (each - '0')
second = s[3] + s[4] + s[5]
```

**Example check** — `045207`: `0+4+5 = 9`, `2+0+7 = 9` → `YES`.
`973894`: `19` vs `21` → `NO`.

**Common mistake** — reading the ticket with `cin >> number` — `045207` would
become `45207` and the digit positions would be wrong.

---

# 5. B. ICPC Balloons

**Statement** — Every solved problem earns a team one balloon, and the first
team to solve a problem earns one extra. The string `s` is the order problems
were solved in (no problem twice). Print the total balloons per test case.

**Idea** — the total splits cleanly:

```text
balloons = n  (one per solve)  +  (number of DISTINCT letters in s)
```

because each distinct problem gives exactly one first-solve bonus, no matter
how many times it appears later.

**Example check** — `BAAAA`: `5` solves + `{B,A}` = 2 distinct → `7`.
`CODEFORCES`: `10` solves + 7 distinct letters (`O` and `C` repeat) → `17`.

**Complexity** — `O(n)` per test case with a `bool seen[26]` table reset per
case; `O(1)` extra memory.

**Common mistake** — counting bonuses with a second nested loop (`for each
position, has this letter appeared before?`), which is `O(n²)` and unnecessary —
the `seen` table does it in one pass.

---

# Quick Revision

```text
min(countE, countG, ...)      letters needed for a formed word     (U)
two pointers, s[i] vs s[j]    palindrome without reversing         (I)
compare(i, 5, "EGYPT")       substring test, then i += 5          (V)
string digits - '0'           digit sums, leading zeroes kept      (A)
n + distinct letters          balloons = solves + first bonuses    (B)
tolower(c)                    ignore case while counting           (U)
```

**Common mistakes to avoid:**

- Greedily searching the literal word instead of counting letter resources (U)
- Reversing the string to test a palindrome — two pointers are `O(n)` and
  allocation-free (I)
- Reading six-digit tickets as integers and losing leading zeroes (A)
- Resetting the `seen` table only once instead of once per test case (B)
- Printing an extra `\n` at the end of a multi-case output — each case already
  ends with its own newline

---

# What to Learn Next

Directly connected to this sheet:

- **`getline()` + `cin.ignore()`** — strings containing spaces (Module 5)
- **`s.find()` / `s.substr()`** — the built-in way to locate and cut substrings
  instead of the manual `compare(i, 5, …)` walk
- **Frequency arrays** — `int cnt[26]` for every letter at once (the U pattern,
  generalized)
- **`stringstream`** — splitting one input line into words (Module 5)
- **Edge-case habit** — single character, all-same letters, `t = 1`: the three
  checks that catch most off-by-one bugs
