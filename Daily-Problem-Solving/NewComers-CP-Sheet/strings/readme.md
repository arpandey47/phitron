# NewComers CP Sheet — Strings

This folder holds my solutions for **Sheet #4 (Strings)** of the ICPC Assiut
University Community "Newcomers Training" sheet. 11 problems solved so far —
letters `C`, `D`, `E`, `F`, `G`, `I`, `K`, `M`, `O`, `U`, `V`.

**Progress:** 11 / 26 solved — remaining: `A`, `B`, `H`, `J`, `L`, `N`, `P`, `Q`,
`R`, `S`, `T`, `W`, `X`, `Y`, `Z`.

This is the sheet where `char` becomes `std::string`: reading and comparing whole
words, changing letter case, building a new string letter by letter, two-pointer
palindrome checks, subsequences, and the first character-frequency array.

One problem per file, named `<letter>_<title>.cpp`. Every file keeps the same
shape: a header block (what the file is), a statement block (what the problem
asks), and my solution block — **kept commented out**, exactly as I submitted it
(`bits/stdc++.h` included).

How to run one problem — uncomment its code block (keep the other blocks
wrapped), then:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic I_Palindrome.cpp -o run
./run
```

There is no `input.txt` in this folder — type the sample input yourself, or
create your own file and use `./run < my_input.txt`.

All 11 solutions were compiled with `g++ -std=c++17 -Wall -Wextra -pedantic`
(warning-free) and run against the examples below using the sample data saved in
`.cph/` — every output matches exactly.

---

# Problems Solved

| No. | Problem | Main Concept |
| --- | ------- | ------------ |
| 1 | C. Compare | `string` compared with `>` / `<` (lexicographical) |
| 2 | D. Strings | `.size()`, `+`, `s[i]` read **and** write, first-char swap |
| 3 | E. Count | digit char → value with `s[i] - '0'` |
| 4 | F. Way Too Long Words | `s[0]`, `s.length() - 2`, `s[last]` |
| 5 | G. Conversion | in-place case flip (`± 32`), `,` → space |
| 6 | I. Palindrome | two pointers `i`, `j` meeting in the middle |
| 7 | K. I Love strings | loop to `max(len(a), len(b))` with existence guards |
| 8 | M. Subsequence String | two pointers over string and target |
| 9 | O. Sort String | counting sort over 26 letters (no built-in sort) |
| 10 | U. New Words | five counters + `min({…})` |
| 11 | V. Replace Word | length-5 sliding window with `substr` |

---

# 1. C. Compare

**Problem:** print the lexicographically smaller of two strings.

**Example:** input `acm acpc` → `acm`.

**Idea:** `std::string` already has an order: `x > y` compares character by
character, like a dictionary. One comparison decides the whole problem.

**Watch out:** length alone does not decide — `"ab" < "b"` because the first
character decides (`'a' < 'b'`). Equal strings: either may be printed.

---

# 2. D. Strings

**Problem:** print the two lengths, the concatenation `A + B`, and the two
strings after swapping their first characters.

**Example:** `abcd`, `ef` → `4 2`, `abcdef`, `ebcd af`.

**Idea:** the three string tools of the sheet — `a.size()`, `a + b`, and
`s[i]` (readable *and* assignable). The swap needs a temporary `char`.

**Watch out:** `a[0] = b[0]; b[0] = a[0];` loses A's original first character;
the temporary is what preserves it. `size()` is unsigned — printing is fine,
arithmetic with negatives is not.

---

# 3. E. Count

**Problem:** print the sum of the digits of a numeric string (`|S| ≤ 10⁶`).

**Example:** input `351` → `9`.

**Idea:** `s[i] - '0'` turns the character `'3'` into the value `3`, then a
running total adds them.

**Watch out:** the number itself never fits in any integer type — that is why it
is read as a **string** and scanned. The **sum** is small (`9 × 10⁶`), so it does
fit in `int`.

---

# 4. F. Way Too Long Words

**Problem:** print `T` words; words longer than 10 characters become
`first + (length - 2) + last`.

**Example:** `localization` → `l10n`, `internationalization` → `i18n`,
`pneumonoultramicroscopicsilicovolcanoconiosis` → `p43s`.

**Idea:** one length check, then three prints: `s[0]`, the count of inner
characters, `s[length - 1]`.

**Watch out:** `length - 2` is only safe inside the `length > 10` branch —
`length` is `size_t`, so on a short word the subtraction would wrap to a huge
number.

---

# 5. G. Conversion

**Problem:** replace every `,` with a space and swap the case of every letter.

**Example:** `happy,NewYear,enjoy` → `HAPPY nEWyEAR ENJOY`.

**Idea:** one pass, three branches: `'A'..'Z'` → `+= 32`, `'a'..'z'` → `-= 32`,
`,` → `' '`. The string is modified in place, then printed once.

**Watch out:** the ±32 trick relies on ASCII (English letters only). `tolower()`
/ `toupper()` express the same intent and are safer for other characters.

---

# 6. I. Palindrome

**Problem:** print `YES` if the string reads the same backwards.

**Example:** `abba` → `YES`; `icpcassiut` → `NO`; `mam` → `YES`.

**Idea:** two pointers — `i` from the front, `j` from the back. A mismatch sets
the flag to `false`; `i++` and `j--` move inward until they meet.

**Watch out:** only `|S| / 2` comparisons are needed — the mirror pairs decide
everything. No reversed copy is built.

---

# 7. K. I Love strings

**Problem:** interleave two strings `S0 T0 S1 T1 …`, appending whatever is left
of the longer one.

**Example:** `ipAsu ccsit` → `icpcAssiut`; `ey gpt` → `egypt`.

**Idea:** loop `i = 0 … max(len(a), len(b)) - 1`; print `a[i]` if it exists and
`b[i]` if it exists. The unequal-length case needs no extra loop — the guard
simply stops printing the shorter string.

**Watch out:** the two checks are `if`, not `else if` — both characters belong
on the same line.

---

# 8. M. Subsequence String

**Problem:** print `YES` if `"hello"` is a **subsequence** of `S`, else `NO`.

**Example:** `ahhellllloou` → `YES`; `hlelo` → `NO`.

**Idea:** `j` points at the next missing letter of `"hello"`; walking `S` left to
right, every match increments `j`. If `j` reaches 5, all letters were found in
order.

**Watch out:** subsequence ≠ substring — skipping characters is allowed, their
order is not. `"hlelo"` fails because `e` never appears after the matched `h`.

---

# 9. O. Sort String

**Problem:** sort the characters of a string of length up to `10⁷`, **without**
any built-in sort function.

**Example:** `deab` → `abde`; `egypt` → `egpty`.

**Idea:** counting sort. Only 26 letters exist, so count each one
(`freq[c - 'a']++`), then print `'a'` `freq[0]` times, `'b'` `freq[1]` times, and
so on. The output is sorted by construction.

**Watch out:** the string is never stored — characters are read one at a time
(`cin >> c`), so `N = 10⁷` costs only 26 `int`s. The `4 MB` limit is exactly why.
Time is `O(N + 26)`.

---

# 10. U. New Words

**Problem:** how many times can `"EGYPT"` be formed from the characters of `S`
(case-insensitive)?

**Example:** `EgYpTaz` → `1`; `pemigdbeigyypetet` → `2`.

**Idea:** count the five letters (`tolower` first), then take
`min({e, g, y, p, t})` — the answer is limited by the scarcest letter.

**Watch out:** taking the minimum works only because no letter repeats in
`"EGYPT"`. A word like `"hello"` would need `count('l') / 2`.

---

# 11. V. Replace Word

**Problem:** replace every occurrence of `"EGYPT"` with a space.

**Example:** `BRITISHEGYPTGHANA` → `BRITISH GHANA`;
`ITALYKOREAEGYPTEGYPTALGERIAEGYPTZ` → `ITALYKOREA  ALGERIA Z`.

**Idea:** a length-5 sliding window — if `s.substr(i, 5) == "EGYPT"`, print a
space and `i += 5`; otherwise print `s[i]` and `i++`.

**Watch out:** `i += 5` is what consumes the matched characters; without it they
would be printed again. Two adjacent `"EGYPT"`s give two spaces — the second
sample expects exactly that. The `i + 5 <= length` guard prevents running past
the end.

---

# Quick Revision

```text
x > y                     lexicographical compare             (C)
a.size(), a + b, s[i]     length, concat, char read/write     (D)
s[i] - '0'                digit char -> number                (E)
s[0], s[n-1], n - 2       first, last, inner count            (F)
± 32                      swap letter case (ASCII)            (G, U)
i = 0, j = n - 1          two pointers from both ends         (I)
max(len a, len b)         interleave with existence guards    (K)
j = next target index     subsequence in one pass             (M)
freq[26]                  counting sort, no built-in sort      (O)
min({e, g, y, p, t})      limited by the scarcest letter       (U)
substr(i, 5), i += 5      replace a fixed-length word          (V)
```

**Common mistakes to avoid:**

- Swapping two `char`s without a temporary (one value is lost)
- Comparing an `int` index with `s.length()` and ignoring the `size_t` warning
- Treating a subsequence like a substring — skipping letters is allowed
- Storing a `10⁷`-character string when only character counts are needed
- Forgetting `i += 5` in the replace loop, so the match prints again
- Using `length - 2` outside the `length > 10` branch (unsigned wraparound)

---

# Notes on the Raw Files

### 1. `(int)` casts added to length comparisons

The submitted loops compared `int i` with `s.length()`, which is `size_t`
(unsigned). GCC warns `-Wsign-compare`; `arrays/N_Check_Code.cpp` solved the same
thing with `(int)s.size()`, so the same cast is used in `E`, `G`, `M`, `V` and in
`K`'s `max(...)`. The behaviour is unchanged.

### 2. `- 48` vs `- '0'` (E)

The code used the raw ASCII value `48`. Kept as submitted; the Note explains that
`- '0'` is the same thing and reads better.

### 3. `int flag` used as a boolean (I)

`int flag = true;` plus `flag ? … : …` works, but `bool` would say what it means.
Kept as submitted, flagged in the Note.

### 4. Statements

All statements were complete this time; the ones pasted with broken line breaks
(M, O, U, V — each sentence split after the variable name) were re-flowed into
normal prose, and every example was checked against the saved sample data in
`.cph/`.

---

# What to Learn Next

Directly connected to this sheet:

- **`getline()` / `stringstream`** — strings with spaces, reading whole lines and
  splitting them into words
- **`s.find()` / `s.erase()` / `s.insert()`** — the string tools that replace
  hand-written sliding windows
- **Character helpers** — `isdigit()`, `isalpha()`, `toupper()` instead of ASCII
  arithmetic
- **`sort(s.begin(), s.end())`** — what the counting sort in O replaces, and when
  each is faster
- **Two pointers as a general pattern** — palindrome now, subarray sums and
  sliding windows later
