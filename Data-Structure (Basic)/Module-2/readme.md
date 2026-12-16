# Module 2 — STL Vector and Binary Search

Second **Data Structure (Basic)** session. Two topics: `std::vector` — the dynamic
array from the Standard Template Library (STL) — and **binary search**, the single
most important search technique in competitive programming.

How the files in this folder fit together:

| File | Purpose |
| ---- | ------- |
| `readme.md` | this note — vector methods with examples, then binary search in depth |
| `main.cpp` | class demos — statement + program as block comments, kept commented out |
| `extrapractice.cpp` | practice problem L. New Array (vector + function) |
| `quiz.md` | 10-question practice quiz with answers |
| `input.txt` / `output.txt` | a run of the binary search demo in `main.cpp` |
| `main` | prebuilt binary of that demo |

To run the binary search demo, uncomment its block in `main.cpp` (wrap the other
blocks), then:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic -o main main.cpp
./main < input.txt
```

---

# 1. What is STL and what is a vector?

**STL** = the **Standard Template Library** — the C++ standard library's collection
of reusable containers, algorithms and iterators (`vector`, `string`, `map`,
`sort()`, `find()` …).

A `vector` is a **sequence container that stores elements of the same type in a
contiguous block of memory and can grow and shrink on its own** — a dynamic array
with built-in helper functions.

Why prefer it over a hand-written dynamic array:

* it resizes itself — no `malloc`, no manual copying when it grows
* it knows its own `size()`, and it cleans up its memory when it dies
* it works directly with the `<algorithm>` tools (`sort`, `find`, `binary_search`,
  `lower_bound` …)

Growth rule: when a `push_back()` would exceed the current capacity, the vector
allocates a bigger block — **roughly double** — and copies everything over. (How
exactly it rounds is implementation-defined; the doubling you observe with
`g++`/libstdc++ is not something to rely on in code, only a mental model.)

```cpp
#include <vector>
using namespace std;

vector<int> v;          // empty vector of int — size 0, capacity 0
```

Header: `<vector>`. Everything below assumes `using namespace std;`.

---

# 2. Creating a vector

```cpp
vector<int> a;              // empty:            {}
vector<int> b(5);           // five 0s:          {0, 0, 0, 0, 0}
vector<int> c(5, 10);       // five 10s:         {10, 10, 10, 10, 10}
vector<int> d = {1, 2, 3};  // initializer list: {1, 2, 3}
vector<int> e(d);           // copy of d:        {1, 2, 3}

int arr[] = {4, 5, 6};
vector<int> f(arr, arr + 3); // from array range: {4, 5, 6}
```

| Form | What it makes | Time |
| ---- | ------------- | ---- |
| `vector<T> v;` | 0 elements | O(1) |
| `vector<T> v(n);` | `n` value-initialized (`0`) elements | O(n) |
| `vector<T> v(n, val);` | `n` copies of `val` | O(n) |
| `vector<T> v = {…};` | the listed elements | O(n) |
| `vector<T> v(v2);` | copy of another vector | O(n) |
| `vector<T> v(arr, arr + n);` | copy of an array range | O(n) |

The copy forms are O(n) because every element must actually be copied — a vector
copy is a **deep** copy, never a shared reference.

## 2.1 Iterating — the range-based `for` loop

```cpp
vector<int> v = {1, 2, 3, 4};

for (int x : v)
{
      cout << x << " ";
}
```

Output:

```text
1 2 3 4
```

Read it as: *"for each `x` in `v`"*. Two variants worth knowing:

```cpp
for (int &x : v)   // reference — can MODIFY the vector's elements
{
      x *= 2;
}

for (const int &x : v)   // read-only, and no copy is made
{
      cout << x << ' ';
}
```

Plain `for (int x : v)` copies each element — fine for `int`, wasteful for big
objects. The classic index loop is still needed when you need the position:

```cpp
for (int i = 0; i < (int)v.size(); i++)   // cast: size() is unsigned
{
      cout << i << ": " << v[i] << '\n';
}
```

---

# 3. Size, capacity and resizing

### `v.size()` — number of elements

```cpp
vector<int> v = {1, 2, 3};
cout << v.size();    // 3
```

### `v.capacity()` — space currently allocated

```cpp
vector<int> v;
v.push_back(10);
cout << v.size() << ' ' << v.capacity();   // 1 1
```

Typical growth while pushing 1..5:

| after push | size | capacity |
| ---------- | ---- | -------- |
| 1st        | 1    | 1        |
| 2nd        | 2    | 2        |
| 3rd        | 3    | 4        |
| 4th        | 4    | 4        |
| 5th        | 5    | 8        |

**Mental model:** `size` is how many elements you are using; `capacity` is how
many fit before the next reallocation. `size <= capacity` always.

### `v.empty()` — is it zero elements?

```cpp
vector<int> v;
cout << boolalpha << v.empty();   // true
```

Use `empty()`, not `size() == 0` — it reads better and works for every container.

### `v.clear()` — remove every element

```cpp
v.clear();    // size becomes 0; capacity is KEPT — memory is not freed
```

### `v.resize(n)` — change the size

```cpp
vector<int> v = {1, 2, 3, 4};
v.resize(2);    // {1, 2}          — the tail is dropped
v.resize(4);    // {1, 2, 0, 0}    — new slots are value-initialized (0)
```

Growing past `capacity` also triggers the reallocation described above. Complexity
is O(K) where K = the number of elements added or dropped.

### `v.max_size()` — the theoretical ceiling

A huge implementation-defined number (way beyond memory). You never need it in
practice; it exists to answer "could this ever be that big?".

---

# 4. Accessing elements

```cpp
vector<int> v = {10, 20, 30, 40};

cout << v[0];        // 10   fast, NO bounds check
cout << v.at(2);     // 30   same result, THROWS if out of range
cout << v.front();   // 10
cout << v.back();    // 40
```

| Method | Notes | Time |
| ------ | ----- | ---- |
| `v[i]` | no bounds check — out-of-range is undefined behaviour | O(1) |
| `v.at(i)` | bounds-checked — throws `std::out_of_range` | O(1) |
| `v.front()` | first element | O(1) |
| `v.back()` | last element | O(1) |

**Important:** the last index is `v.size() - 1`. Writing `v[v.size()]` is out of
range — it may print garbage or crash, and `at()` would throw instead.

Prefer `v[i]` inside tight loops (no check overhead), `v.at(i)` when you want the
program to scream rather than silently corrupt.

---

# 5. Modifying a vector

### `v.push_back(x)` — add to the end

```cpp
vector<int> v = {1, 2};
v.push_back(3);    // {1, 2, 3}
```

**Amortized O(1):** most calls are a plain write, but every so often the vector
doubles and copies everything — averaged over all calls it is still constant.

### `v.pop_back()` — remove the last element

```cpp
v.pop_back();      // {1, 2}
```

O(1). Does not return the value — read `v.back()` first if you need it.

### `v.insert(pos, val)` — insert at a position

`pos` is an **iterator**, not an index:

```cpp
vector<int> v = {1, 2, 4};
v.insert(v.begin() + 2, 3);    // {1, 2, 3, 4} — insert BEFORE index 2
```

Everything from that position rightward shifts — O(N + K), where K is the number
of inserted elements. To insert at index `i`, the iterator is `v.begin() + i`.

### `v.erase(pos)` / `v.erase(first, last)` — remove at a position

```cpp
vector<int> v = {1, 2, 3, 4, 5};
v.erase(v.begin() + 2);              // {1, 2, 4, 5}
v.erase(v.begin() + 2, v.end());     // {1, 2}   — range form, end excluded
```

The tail shifts left to close the gap — O(N) in general (K = 1 for the single
form; a range erase still moves at most the elements after the range).

### `v = other` / `v.assign(...)` — replace contents

```cpp
vector<int> a = {1, 2, 3};
vector<int> b;
b = a;                       // b becomes {1, 2, 3}
b.assign(4, 7);              // b becomes {7, 7, 7, 7}
b.assign(a.begin(), a.end()); // b becomes {1, 2, 3}
```

O(N) — elements are copied. (Same-size assignment is still a copy, not O(1).)

---

# 6. Iterators — `begin()` and `end()`

An iterator is a generalized pointer. For a vector:

```cpp
vector<int> v = {10, 20, 30};

auto it = v.begin();    // points at 10 (index 0)
cout << *it;            // 10 — dereference like a pointer

it = v.begin() + 2;     // iterator arithmetic: jump to index 2
cout << *it;            // 30
```

| Expression | Points to |
| ---------- | --------- |
| `v.begin()` | the **first** element |
| `v.end()` | **one past the last** element — NOT the last element |
| `v.begin() + i` | element at index `i` |
| `v.rbegin()` / `v.rend()` | reverse iteration (last → first) |

The `end()` rule is the #1 iterator trap: `v.end()` is a valid position to *stop*
at, and it is what you compare against — but `*v.end()` is out of range.

```cpp
for (auto it = v.begin(); it != v.end(); ++it)   // note: !=, and ++it
{
      cout << *it << ' ';
}
```

`auto` saves writing `vector<int>::iterator` — use it freely.

---

# 7. Algorithms that work on vectors (`<algorithm>`)

These are **free functions**, not vector members — that is why they take
`begin()` / `end()` as arguments. They work on plain arrays too
(`sort(a, a + n)`).

```cpp
vector<int> v = {4, 1, 3, 2};

sort(v.begin(), v.end());                  // {1, 2, 3, 4}   O(N log N)
reverse(v.begin(), v.end());               // {4, 3, 2, 1}   O(N)

replace(v.begin(), v.end(), 3, 30);        // {4, 1, 30, 2}  O(N)

auto it = find(v.begin(), v.end(), 30);    // iterator to 30  O(N)
if (it != v.end())
{
      cout << "found at index " << (it - v.begin());
}
```

| Algorithm | Returns | Time |
| --------- | ------- | ---- |
| `sort(b, e)` | — | O(N log N) |
| `reverse(b, e)` | — | O(N) |
| `replace(b, e, old, new)` | — | O(N) |
| `find(b, e, val)` | iterator to `val`, or `e` if missing | O(N) |
| `count(b, e, val)` | how many equal `val` | O(N) |
| `binary_search(b, e, val)` | `bool` — needs **sorted** input | O(log N) |
| `lower_bound(b, e, val)` | iterator — first element `>= val` | O(log N) |
| `upper_bound(b, e, val)` | iterator — first element `> val` | O(log N) |

The last three are the subject of the next section.

---

# 8. Binary search — the important topic

## 8.1 The idea: searching a dictionary

As a child you searched an unknown English word in a dictionary. You did **not**
read page by page. You:

1. opened the dictionary in the **middle**
2. compared — is my word **before** or **after** this page?
3. threw away the half that cannot contain it
4. repeated on the remaining half, until you found the word or ran out of pages

Binary search is exactly that algorithm on a sorted array: look at the middle
element, discard the half that cannot contain the target, repeat.

## 8.2 Why O(log N) — every step halves the problem

| Steps left to do | Array size you still search |
| ---------------- | --------------------------- |
| 1                | N / 2 |
| 2                | N / 4 |
| 3                | N / 8 |
| k                | N / 2ᵏ |

The loop stops when `N / 2ᵏ = 1`, i.e. `k = log₂ N`. Concretely:

| N | max steps (log₂ N) |
| - | ------------------ |
| 16 | 4 |
| 1,000 | 10 |
| 1,000,000 | 20 |
| 1,000,000,000 | 30 |

**One billion elements, thirty comparisons.** That is the whole power of the
technique — linear search would need up to a billion.

Time complexity **O(log N)**; space **O(1)** for the iterative version (the
recursive version keeps O(log N) of call stack).

The logarithm's base is a constant factor, so O(log₂ N) is written O(log N) —
same convention as in Module 1.

## 8.3 The precondition: the array must be sorted

Binary search only works on a **sorted** array — the "discard the wrong half"
logic is meaningless otherwise.

What if the input is unsorted? Two options:

```text
sort first, then search:   O(N log N) + O(log N) = O(N log N)
linear search:             O(N)
```

So for a **single** query on unsorted data, linear search wins — sorting first
just to search once is more work than searching. Sorting first only pays off when
you will search **many times** (Q queries):

```text
sort once + Q binary searches : O(N log N + Q log N)
Q linear searches             : O(N · Q)
```

With `N = Q = 10⁵` that is ~1.7·10⁶ vs ~10¹⁰ operations — sort first, by far.

**Rule of thumb:** one pass over unsorted data → linear search; repeated searches
on the same data → sort once, then binary search.

## 8.4 The iterative implementation

```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
      int n, q;
      cin >> n >> q;

      vector<int> a(n);
      for (int i = 0; i < n; i++)
      {
            cin >> a[i];
      }
      sort(a.begin(), a.end());          // precondition: sorted

      for (int i = 0; i < q; i++)
      {
            int val;
            cin >> val;

            int l = 0, r = n - 1;
            bool found = false;

            while (l <= r)               // the search window [l, r]
            {
                  int mid = l + (r - l) / 2;

                  if (a[mid] == val)
                  {
                        found = true;
                        break;
                  }
                  else if (a[mid] > val)
                  {
                        r = mid - 1;     // target is in the LEFT half
                  }
                  else
                  {
                        l = mid + 1;     // target is in the RIGHT half
                  }
            }

            cout << (found ? "found" : "Not found") << '\n';
      }

      return 0;
}
```

**Step-by-step trace** — search for `4` in `1 3 5 7 9 11 15`:

| Step | l | r | mid | a[mid] | action |
| ---- | - | - | --- | ------ | ------ |
| 1 | 0 | 6 | 3 | 7 | 7 > 4 → `r = 2` (left half) |
| 2 | 0 | 2 | 1 | 3 | 3 < 4 → `l = 2` (right half) |
| 3 | 2 | 2 | 2 | 5 | 5 > 4 → `r = 1` |
| 4 | 2 | 1 | — | — | `l > r`, window empty → **not found** |

And for `11`:

| Step | l | r | mid | a[mid] | action |
| ---- | - | - | --- | ------ | ------ |
| 1 | 0 | 6 | 3 | 7 | 7 < 11 → `l = 4` |
| 2 | 4 | 6 | 5 | 11 | equal → **found** |

Read the code with these questions in mind:

* **`while (l <= r)`** — the window is inclusive; when `l` crosses `r` the window
  is empty and nothing is left to check.
* **`r = mid - 1` / `l = mid + 1`** — always move PAST `mid`, because `mid`
  itself has just been checked. Moving to `mid` without changing it would loop
  forever.
* **`l + (r - l) / 2`** — computes the same midpoint as `(l + r) / 2` but cannot
  overflow when `l + r` exceeds `INT_MAX` (matters when indices reach ~2·10⁹).

## 8.5 Important Correction — my original code had the halves swapped

My first version of this solution read:

```cpp
else if (a[mid] > val)
{
      r = mid + 1;      // WRONG — a[mid] is bigger, so val is to the LEFT
}
else if (a[mid] < val)
{
      l = mid - 1;      // WRONG — a[mid] is smaller, so val is to the RIGHT
}
```

The directions are inverted: it walks **away** from the target. Depending on the
data it prints "Not found" for values that exist — and because `r` grows instead
of shrinking, `mid` can step **outside the array**, which is undefined behaviour
(a crash or garbage read). The corrected branches are `r = mid - 1` and
`l = mid + 1`, as in §8.4.

This is the classic binary search bug: **the comparison tells you which half to
KEEP, not which way the pointer already went.**

## 8.6 The recursive version

Same logic, with the base case at the top:

```cpp
bool binarySearch(const vector<int> &a, int l, int r, int val)
{
      if (l > r)                    // base case: window empty
      {
            return false;
      }

      int mid = l + (r - l) / 2;

      if (a[mid] == val)
      {
            return true;
      }
      if (a[mid] > val)
      {
            return binarySearch(a, l, mid - 1, val);      // left half
      }
      return binarySearch(a, mid + 1, r, val);           // right half
}

// call: binarySearch(a, 0, (int)a.size() - 1, val)
```

Comparing the two:

| | Iterative | Recursive |
| - | --------- | --------- |
| Space | O(1) | O(log N) call stack |
| Speed | slightly faster (no calls) | function-call overhead |
| Readability | window in a loop | problem shrinks in the arguments |

Both are O(log N). Competitive programmers usually write the iterative form
(§8.4) because it uses no stack — but the recursive form is often clearer, and
both appear in class material.

## 8.7 The STL versions: `binary_search`, `lower_bound`, `upper_bound`

You rarely hand-write the loop — the library already has it. All three need
**sorted** input and work in O(log N):

```cpp
vector<int> v = {1, 3, 5, 7, 9};

// binary_search — "does it exist?"
cout << binary_search(v.begin(), v.end(), 7);    // 1 (true)
cout << binary_search(v.begin(), v.end(), 6);    // 0 (false)

// lower_bound — first element >= x
auto lo = lower_bound(v.begin(), v.end(), 6);    // points at 7 (index 2)
auto lo5 = lower_bound(v.begin(), v.end(), 5);   // points at 5 (index 2)

// upper_bound — first element > x
auto hi = upper_bound(v.begin(), v.end(), 5);    // points at 7 (index 3)
```

The pair `lower_bound` / `upper_bound` gives you everything about occurrences:

```text
                 lower_bound(x)   upper_bound(x)
all elements < x      end()           end()
some elements = x  first = x       one past last = x
all elements < x   ... same as above, they meet at the insertion point
```

| Question | One-liner |
| -------- | --------- |
| Does `x` exist? | `lower_bound(...) != end() && *lb == x` (or just `binary_search`) |
| How many times does `x` appear? | `upper_bound - lower_bound` (iterator subtraction) |
| First index `>= x` | `lower_bound - v.begin()` |
| First index `> x` | `upper_bound - v.begin()` |
| Where would `x` go to keep the order? | `lower_bound - v.begin()` |

```cpp
vector<int> v = {1, 3, 5, 5, 5, 9};

auto lo = lower_bound(v.begin(), v.end(), 5);   // index 2
auto hi = upper_bound(v.begin(), v.end(), 5);   // index 5

cout << (hi - lo);            // 3   — how many 5s
cout << (lo - v.begin());     // 2   — first index of 5

// insert keeping sorted order:
v.insert(lower_bound(v.begin(), v.end(), 6), 6);
```

**Two traps:**

* `lower_bound` returns `v.end()` when every element is smaller than `x` — check
  before dereferencing (`*lb` on `end()` is undefined).
* On an **unsorted** vector these return meaningless positions — the O(log N)
  proof is gone.

For plain arrays the same functions take pointers:

```cpp
int a[] = {1, 3, 5, 7};
int *p = lower_bound(a, a + 4, 5);    // p - a == 2
```

## 8.8 Common binary search mistakes

1. **Unsorted input** — the whole algorithm silently becomes wrong.
2. **Inverted branches** — the bug from §8.5; compare against the direction the
   target lies, not where you came from.
3. **`l = mid` or `r = mid` without ±1** — the window never shrinks → infinite
   loop. Always step past the checked element.
4. **`while (l < r)` with the found-version logic** — skips the last single-element
   window; the inclusive version pairs with `l <= r`.
5. **`(l + r) / 2` overflow** — safe form: `l + (r - l) / 2`.
6. **Dereferencing `end()`** — `lower_bound` can legitimately return it.
7. **Expecting `lower_bound` to return an index** — it returns an iterator;
   subtract `v.begin()` when you need the number.

---

# 9. All vector methods — reference table

### Initialization

| Name | Details | Time |
| ---- | ------- | ---- |
| `vector<T> v;` | construct with 0 elements | O(1) |
| `vector<T> v(n);` | construct with `n` value-initialized elements | O(n) |
| `vector<T> v(n, val);` | `n` elements, all equal to `val` | O(n) |
| `vector<T> v(v2);` | construct by copying another vector `v2` | O(n) |
| `vector<T> v(arr, arr + n);` | copy an array range into a new vector | O(n) |

### Capacity

| Name | Details | Time |
| ---- | ------- | ---- |
| `v.size()` | number of elements currently stored | O(1) |
| `v.max_size()` | theoretical maximum number of elements | O(1) |
| `v.capacity()` | elements that fit before the next reallocation | O(1) |
| `v.empty()` | `true` if there are no elements | O(1) |
| `v.clear()` | remove all elements; capacity is kept | O(N) |
| `v.resize(n)` | change the size; new slots are value-initialized | O(K), K = change |

### Modifiers

| Name | Details | Time |
| ---- | ------- | ---- |
| `v = other`, `v.assign(...)` | replace the contents | O(N) |
| `v.push_back(x)` | add an element at the end | amortized O(1) |
| `v.pop_back()` | remove the last element | O(1) |
| `v.insert(pos, x)` | insert before `pos` (an iterator) | O(N + K) |
| `v.erase(pos)` / `v.erase(first, last)` | remove element(s); tail shifts left | O(N) |
| `replace(v.begin(), v.end(), a, b)` | replace every `a` with `b` (free function) | O(N) |
| `find(v.begin(), v.end(), x)` | iterator to `x`, else `v.end()` (free function) | O(N) |

### Element access

| Name | Details | Time |
| ---- | ------- | ---- |
| `v[i]` | element at index `i`, no bounds check | O(1) |
| `v.at(i)` | element at index `i`, bounds-checked | O(1) |
| `v.front()` | first element | O(1) |
| `v.back()` | last element | O(1) |

### Iterators

| Name | Details | Time |
| ---- | ------- | ---- |
| `v.begin()` | iterator to the first element | O(1) |
| `v.end()` | iterator to **one past** the last element | O(1) |
| `v.rbegin()` / `v.rend()` | reverse begin / reverse end | O(1) |

### Search (sorted vectors only)

| Name | Details | Time |
| ---- | ------- | ---- |
| `binary_search(v.begin(), v.end(), x)` | does `x` exist? | O(log N) |
| `lower_bound(v.begin(), v.end(), x)` | first element `>= x` | O(log N) |
| `upper_bound(v.begin(), v.end(), x)` | first element `> x` | O(log N) |

---

# 10. Common mistakes to avoid

- `v[v.size()]` — off by one; the last index is `size() - 1`
- Treating `v.end()` as "the last element" — it is one past it
- `v.insert(3, x)` — `insert` wants an **iterator**: `v.insert(v.begin() + 3, x)`
- Forgetting that `push_back` may reallocate: **iterators and references to
  elements are invalidated** after a growth — don't hold `&v[0]` across pushes
- Using `find`/`sort`/`lower_bound` without `<algorithm>` (or without `bits/stdc++.h`)
- Calling `lower_bound`/`binary_search` on an unsorted vector
- Choosing O(N²) two-loop search when the data can be sorted once and searched in
  O(log N)
- `sort(v.begin(), v.end())` on a vector of objects without a comparison — give it
  a `cmp` function or a lambda

---

# Quick Revision

```text
vector<T> v = {…}        dynamic array, grows ~2x when full
v.size() / capacity()    elements used / space allocated
v.push_back / pop_back   add / remove at the end        amortized O(1) / O(1)
v.insert(pos, x)         pos is an ITERATOR: v.begin() + i
v.erase(pos)             tail shifts left               O(N)
v[i] vs v.at(i)          unchecked vs throws
v.end()                  one past the LAST element
for (int x : v)          range loop; &x to modify
sort(v.begin(), v.end()) O(N log N) — precondition for all binary search
binary_search(b, e, x)   existence?                     O(log N)
lower_bound(b, e, x)     first element >= x             O(log N)
upper_bound(b, e, x)     first element > x              O(log N)
count = hi - lo          occurrences of x (sorted data)
mid = l + (r - l) / 2    overflow-safe midpoint
r = mid - 1 / l = mid + 1   always step past the checked element
```

**Common mistakes to avoid:**

- Binary search on an array that was never sorted
- Inverted half-selection (`a[mid] > val` means go LEFT, not right)
- `l = mid` / `r = mid` → infinite loop; always use `mid ± 1`
- Deref `lower_bound` result without checking it against `end()`
- Reading `v.end()` as the last element
- Holding an iterator across a `push_back` that reallocates

---

# Important Corrections from My Original Notes

### 1. The binary search branches were swapped

My original solution had `a[mid] > val → r = mid + 1` and `a[mid] < val →
l = mid - 1` — exactly backwards. It misses existing values and can walk `mid`
outside the array. Correct: **bigger mid → search left (`r = mid - 1`), smaller
mid → search right (`l = mid + 1`)**. See §8.5.

### 2. "`v.end()` — pointer to the last element" is wrong

`end()` points **one past** the last element. It is the stop marker for loops and
the "not found" sentinel for `find`/`lower_bound`; dereferencing it is undefined
behaviour.

### 3. `erase` is not O(N + K)

Erasing K elements shifts only the tail after the gap — at most N − position − K
moves, so O(N). (Insert really is O(N + K): K new elements plus the shift.)

### 4. "time complexity is 0(log n)"

A typo — it is the letter **O**, Big O notation: O(log N).

### 5. "vector increases size double if it crosses the capacity"

The doubling is what libstdc++ does, but the standard only requires *some*
geometric growth; treat "roughly doubles" as a mental model, not a guarantee.
Also the vector grows its **capacity**, not its `size` — `size` only changes when
you add or remove elements.

### 6. `assign` is not O(1) for equal sizes

Copying N elements costs O(N) regardless of whether the sizes matched before.

---

# What to Learn Next

Directly connected to this session:

- **Binary search on the answer** — when you cannot search an array but can test
  "is answer ≥ x?" (the technique behind most "minimize the maximum" problems)
- **`set` / `map` / `unordered_map`** — containers that keep data sorted or keyed,
  with their own `find` and `lower_bound`
- **2D vectors** — `vector<vector<int>>` as a matrix with working `push_back` rows
- **Two pointers + binary search** — combining O(N) scans with O(log N) lookups
- **Lambda comparators** — `sort(v.begin(), v.end(), [](int a, int b){ return a > b; })`
