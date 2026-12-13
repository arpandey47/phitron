# Module 1 — Time and Space Complexity

First **Data Structure (Basic)** session. Time and Space Complexity are two important
concepts used to analyze the efficiency of an algorithm.

The 12 "find the time complexity" exercises from this class live in
[`extrapractice.cpp`](extrapractice.cpp) — every snippet has its answer and a one-line
reason right below it (the file is all comments, nothing to compile).

When solving programming problems, we need to understand:

1. How much time does our algorithm take as the input size increases?
2. How much memory does our algorithm require?

These two measurements help us determine whether an algorithm is efficient enough to solve a particular problem.

---

# 1. Time Complexity

## Definition

**Time Complexity** is a measure of how the number of operations performed by an algorithm grows as the input size increases.

It helps us analyze the efficiency of an algorithm without depending on a specific computer or programming language.

For example:

- If an algorithm performs approximately 10 operations for an input of size 10.
- And approximately 100 operations for an input of size 100.

Its operation count grows linearly with the input size. Therefore, its time complexity is O(N).

**Important:** Time Complexity does not directly measure execution time in seconds. It describes how the number of operations grows relative to the input size.

## Asymptotic Notation

Asymptotic Notation is used to describe the growth rate of an algorithm as the input size approaches infinity.

There are three commonly used notations:

| Notation  | Meaning     | Description                                  |
| --------- | ----------- | -------------------------------------------- |
| Big O — O | Upper bound | Describes an upper bound on the growth rate. |
| Omega — Ω | Lower bound | Describes a lower bound on the growth rate.  |
| Theta — Θ | Tight bound | Describes a tight bound on the growth rate.  |

### Big O Notation — O

Big O describes an asymptotic upper bound on an algorithm's growth rate.

It is commonly used to express worst-case time complexity.

### Omega Notation — Ω

Omega describes an asymptotic lower bound on an algorithm's growth rate.

It can be used to express best-case complexity when analyzing different input cases.

### Theta Notation — Θ

Theta describes a tight asymptotic bound.

It means the growth rate is bounded both above and below by the same order.

**Important Note:**

Big O does not always mean worst case, Omega does not always mean best case, and Theta does not mean average case. These notations describe mathematical bounds. Best-case, average-case, and worst-case describe different input scenarios.

---

# 2. Common Types of Time Complexity

## 2.1 Constant Time — O(1)

### Definition

An algorithm has constant time complexity when the number of operations does not depend on the input size.

Whether the input size is 10, 100, or 1,000,000, the algorithm performs a constant number of operations.

### Example

```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    cout << n;

    return 0;
}
```

**Input:**

```text
1000
```

**Output:**

```text
1000
```

The program performs a constant number of operations regardless of the value of `n`.

Therefore:

**Time Complexity: O(1)**

### Another Example

```cpp
int a = 10;
int b = 20;

int sum = a + b;

cout << sum;
```

The number of operations does not grow with the input size.

Time Complexity: O(1).

---

## 2.2 Linear Time — O(N)

### Definition

An algorithm has linear time complexity when its number of operations grows proportionally to the input size.

If the input size doubles, the number of operations also approximately doubles.

### Example

Suppose we want to print numbers from 1 to N.

```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        cout << i << " ";
    }

    return 0;
}
```

**Input:**

```text
5
```

**Output:**

```text
1 2 3 4 5
```

The loop executes N times.

| Input Size (N) | Number of Iterations |
| -------------- | -------------------: |
| 10             |                   10 |
| 100            |                  100 |
| 1000           |                 1000 |

Therefore:

**Time Complexity: O(N)**

### Important Note: Loop Condition and Increment

Consider:

```cpp
for (int i = 0; i <= n; i++)
{
    cout << i << endl;
}
```

Changing `i <= n` to `i < n` does not change the asymptotic complexity. Both loops execute linearly in N.

However, changing the increment operation can change the complexity.

For example:

```cpp
for (int i = 1; i <= n; i *= 2)
{
    cout << i << endl;
}
```

This loop has O(log N) complexity because `i` doubles after every iteration.

**Remember:** Analyze both the loop condition and the update operation. The update operation alone does not determine the complexity.

### Mathematical Formula Instead of a Loop

Suppose we want to calculate the sum of numbers from 1 to N.

Using a loop:

```cpp
int sum = 0;

for (int i = 1; i <= n; i++)
{
    sum += i;
}
```

Time Complexity: O(N).

Using a mathematical formula:

```cpp
int sum = n * (n + 1) / 2;
```

Time Complexity: O(1), assuming fixed-width arithmetic operations.

The mathematical formula calculates the result using a constant number of operations instead of iterating N times.

**Important:** The result must fit in the selected integer type. For large values, integer overflow must be considered.

---

## 2.3 Logarithmic Time — O(log N)

### Definition

An algorithm has logarithmic time complexity when the input size is repeatedly reduced or increased by a constant factor during each iteration.

A common example is dividing or multiplying a variable by 2.

### Example 1: Multiplication by 2

```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    for (int i = 1; i <= n; i *= 2)
    {
        cout << i << " ";
    }

    return 0;
}
```

**Input:**

```text
100
```

**Output:**

```text
1 2 4 8 16 32 64
```

The value of `i` doubles after every iteration.

| Iteration | Value of i |
| --------- | ---------: |
| 1         |          1 |
| 2         |          2 |
| 3         |          4 |
| 4         |          8 |
| 5         |         16 |
| 6         |         32 |
| 7         |         64 |

The loop stops when `i` becomes greater than N.

Mathematically:

\[
2^k \leq N
\]

Taking logarithms:

\[
k \leq \log_2 N
\]

Therefore:

**Time Complexity: O(log N)**

### Example 2: Division by 2

```cpp
int n;
cin >> n;

while (n > 0)
{
    cout << n << " ";
    n /= 2;
}
```

**Input:**

```text
100
```

**Output:**

```text
100 50 25 12 6 3 1
```

The value of `n` is divided by 2 in every iteration.

Therefore:

**Time Complexity: O(log N)**

### Important Note

The logarithm's base is ignored in asymptotic complexity when it is a constant.

For example:

- O(log₂ N)
- O(log₁₀ N)
- O(log₅ N)

All are expressed as O(log N).

This is because changing the logarithm's base only introduces a constant multiplier.

---

## 2.4 Square Root Time — O(√N)

### Definition

An algorithm has square root time complexity when the number of operations grows proportionally to the square root of the input size.

### Example

```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    for (int i = 1; i <= sqrt(n); i++)
    {
        cout << i << " ";
    }

    return 0;
}
```

**Input:**

```text
100
```

**Output:**

```text
1 2 3 4 5 6 7 8 9 10
```

Since:

\[
\sqrt{100} = 10
\]

The loop executes 10 times.

If N = 1000:

\[
\sqrt{1000} \approx 31.62
\]

The loop executes 31 times.

Therefore:

**Time Complexity: O(√N)**

### Alternative Loop Condition

Instead of:

```cpp
for (int i = 1; i <= sqrt(n); i++)
```

We can write:

```cpp
for (int i = 1; i * i <= n; i++)
```

Both conditions have O(√N) complexity.

The second approach avoids repeatedly calculating the square root.

**Important Note:** For very large integer values, `i * i` can overflow. A safer integer comparison is:

```cpp
for (long long i = 1; i <= n / i; i++)
```

---

## 2.5 Quadratic Time — O(N²)

### Definition

An algorithm has quadratic time complexity when the number of operations grows proportionally to the square of the input size.

A common example is a linear loop nested inside another linear loop.

### Example

```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout << i << " " << j << endl;
        }
    }

    return 0;
}
```

**Input:**

```text
3
```

**Output:**

```text
1 1
1 2
1 3
2 1
2 2
2 3
3 1
3 2
3 3
```

The outer loop executes N times.

For every iteration of the outer loop, the inner loop also executes N times.

Total operations:

\[
N \times N = N^2
\]

Therefore:

**Time Complexity: O(N²)**

### Important Note

A nested loop does not automatically mean O(N²).

We must analyze how many times each loop actually executes.

---

## 2.6 Linearithmic Time — O(N log N)

### Definition

An algorithm has linearithmic time complexity when its number of operations grows proportionally to N multiplied by log N.

A common example is a linear loop containing a logarithmic loop.

### Example

```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j *= 2)
        {
            cout << i << " " << j << endl;
        }
    }

    return 0;
}
```

The outer loop executes N times.

The inner loop doubles `j` in every iteration, so it executes approximately log₂N times.

Total operations:

\[
N \times \log N
\]

Therefore:

**Time Complexity: O(N log N)**

### Important Correction

If both the outer and inner loops increase their variables by multiplying by 2, both loops have logarithmic complexity.

For example:

```cpp
for (int i = 1; i <= n; i *= 2)
{
    for (int j = 1; j <= n; j *= 2)
    {
        cout << i << " " << j << endl;
    }
}
```

Total complexity:

\[
O(\log N) \times O(\log N)
\]

**Time Complexity: O((log N)²)**

---

# 3. Estimating Time from Time Complexity

When solving problems on an Online Judge (OJ), every problem has a time limit.

For example:

- 1 second
- 2 seconds
- 3 seconds

We need to select an algorithm that can finish within the given time limit.

### Operations Per Second

As a rough competitive programming guideline, a modern computer may execute around 10⁷ to 10⁸ simple operations per second.

However, this is only an approximation.

Actual performance depends on:

- Hardware specifications
- Programming language
- Compiler optimizations
- Operation types
- Memory access patterns
- Input/output operations
- Online Judge environment

### Rough Operation Estimates

| Number of Operations | Approximate Time at 10⁷ Operations/Second |
| -------------------- | ----------------------------------------: |
| 10⁷                  |                                  1 second |
| 10⁸                  |                                10 seconds |
| 10⁹                  |                               100 seconds |

These are theoretical estimates, not guaranteed execution times.

### Common Time Complexity vs Input Size

The following table provides rough competitive programming guidelines.

| Time Complexity | Name         | Typical Input Size (Approx.)             |
| --------------- | ------------ | ---------------------------------------- |
| O(1)            | Constant     | Any input size                           |
| O(log N)        | Logarithmic  | Very large N                             |
| O(√N)           | Square Root  | Up to around 10¹⁰ in suitable algorithms |
| O(N)            | Linear       | Around 10⁷                               |
| O(N log N)      | Linearithmic | Around 10⁶                               |
| O(N²)           | Quadratic    | Around 10⁴                               |
| O(N³)           | Cubic        | Around 10²–10³                           |
| O(2ᴺ)           | Exponential  | Around 20                                |
| O(N!)           | Factorial    | Around 10                                |

**Important Note:** These are not strict input limits. They are rough starting points for selecting an algorithm. Always consider the actual time limit, implementation, constraints, and number of operations.

---

# 4. Common Time Complexity Examples

Now let's analyze different code patterns and calculate their time complexity.

## Example 1: Two Separate Loops

```cpp
for (int i = 0; i < N; i++)
{
    x++;
}

for (int i = 0; i < M; i++)
{
    y++;
}
```

**Analysis:**

- First loop executes N times → O(N).
- Second loop executes M times → O(M).

Since the loops execute independently, we add their complexities.

\[
O(N) + O(M)
\]

**Final Time Complexity: O(N + M)**

We cannot simplify this to O(N) unless we know an appropriate relationship between N and M.

---

## Example 2: Nested Loops with a Changing Inner Bound

```cpp
int a = 0;

for (int i = 0; i < N; i++)
{
    for (int j = N; j > i; j--)
    {
        a = a + i + j;
    }
}
```

**Analysis:**

- Outer loop executes N times.
- Inner loop executes N times initially.
- As `i` increases, the inner loop executes fewer times.

Total iterations:

\[
N + (N-1) + (N-2) + \cdots + 1
\]

Using the summation formula:

\[
\frac{N(N+1)}{2}
\]

Ignoring constants and lower-order terms:

\[
O(N^2)
\]

**Final Time Complexity: O(N²)**

---

## Example 3: Linear Loop with a Logarithmic Loop

```cpp
int i, j, k = 0;

for (i = N / 2; i <= N; i++)
{
    for (j = 2; j <= N; j *= 2)
    {
        k = k + N / 2;
    }
}
```

**Analysis:**

Outer loop:

- Starts from N/2.
- Ends at N.
- Executes approximately N/2 times.

Therefore:

\[
O(N/2) = O(N)
\]

Inner loop:

- Starts from 2.
- Doubles in every iteration.
- Executes approximately log₂N times.

Therefore:

\[
O(\log N)
\]

Since the loops are nested, multiply their complexities.

\[
O(N) \times O(\log N)
\]

**Final Time Complexity: O(N log N)**

---

## Example 4: Constant Number of Operations

```cpp
int n = 20;

int sum = (n * (n + 1)) / 2;

if (sum % 2 == 0)
{
    cout << "EVEN";
}
else
{
    cout << "ODD";
}
```

**Analysis:**

- Variable initialization → O(1).
- Mathematical calculation → O(1).
- Conditional checking → O(1).
- Printing → O(1).

All operations take constant time.

**Final Time Complexity: O(1)**

---

## Example 5: Three Nested Loops and Another Nested Loop

```cpp
for (int i = 0; i < n; i++)
{
    for (int j = 0; j < n; j++)
    {
        for (int k = 0; k < n; k++)
        {
            cout << i + j + k << endl;
        }
    }
}

for (int j = 0; j < n; j++)
{
    for (int k = 0; k < n; k++)
    {
        cout << j + k << endl;
    }
}
```

**Analysis:**

First group:

- Outer loop → O(N).
- Second loop → O(N).
- Third loop → O(N).

Total:

\[
O(N \times N \times N) = O(N^3)
\]

Second group:

- First loop → O(N).
- Second loop → O(N).

Total:

\[
O(N \times N) = O(N^2)
\]

Combined complexity:

\[
O(N^3) + O(N^2)
\]

We keep the dominant term and ignore lower-order terms.

**Final Time Complexity: O(N³)**

---

## Example 6: Two Nested While Loops

```cpp
int i = 1;

while (i < n)
{
    int j = n;

    while (j > 0)
    {
        j = j / 2;
    }

    i = i * 2;
}
```

**Analysis:**

Outer loop:

- `i` starts from 1.
- It doubles in every iteration.
- Executes O(log N) times.

Inner loop:

- `j` starts from N.
- It is divided by 2 in every iteration.
- Executes O(log N) times.

The inner loop executes for every iteration of the outer loop.

Therefore:

\[
O(\log N) \times O(\log N)
\]

**Final Time Complexity: O((log N)²)**

---

## Example 7: Nested Loops with Different Input Variables

```cpp
for (int i = 0; i < n; i++)
{
    for (int j = 0; j < m; j++)
    {
        cout << i * j << endl;
    }
}
```

**Analysis:**

- Outer loop executes N times.
- Inner loop executes M times.

Total operations:

\[
N \times M
\]

**Final Time Complexity: O(N × M)**

We must keep both variables because N and M are independent input sizes.

---

## Example 8: Nested Loops with Logarithmic Inner Loop

```cpp
for (int i = 0; i < n / 2; i++)
{
    for (int j = 1; j + n / 2 <= n; j++)
    {
        for (int k = 1; k <= n; k *= 2)
        {
            cout << "Phitron" << endl;
        }
    }
}
```

**Analysis:**

First loop:

- Executes approximately N/2 times.
- Complexity → O(N).

Second loop:

- Executes approximately N/2 times.
- Complexity → O(N).

Third loop:

- Doubles `k` in every iteration.
- Complexity → O(log N).

Total:

\[
O(N) \times O(N) \times O(\log N)
\]

**Final Time Complexity: O(N² log N)**

---

# 5. Space Complexity

## Definition

Space Complexity describes how much memory an algorithm requires as the input size increases.

It includes:

- Input storage
- Variables
- Arrays and other data structures
- Function call stack
- Additional memory allocated during execution

When analyzing algorithms, we often focus on **Auxiliary Space Complexity**, which measures the additional memory used by an algorithm, excluding the input storage itself.

---

## 5.1 Constant Space — O(1)

### Definition

An algorithm has constant auxiliary space complexity when its additional memory usage does not grow with the input size.

### Example

```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int result = 0;

    for (int i = 0; i < n; i++)
    {
        result += i;
    }

    cout << result;

    return 0;
}
```

**Analysis:**

The program uses a fixed number of variables:

- `n`
- `result`
- `i`

The loop executes N times, but it does not create additional variables or data structures for every iteration.

Therefore:

- Time Complexity: O(N)
- Auxiliary Space Complexity: O(1)

**Important:** A loop does not automatically increase space complexity. We need to analyze how much additional memory the algorithm uses.

---

## 5.2 Linear Space — O(N)

### Definition

An algorithm has linear space complexity when its memory requirement grows proportionally to the input size.

### Example

```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
```

**Analysis:**

The array stores N elements.

As N increases, the memory required by the array also increases.

Therefore:

- Time Complexity: O(N).
- Auxiliary Space Complexity: O(N), considering the array as additional storage.

**C++ Note:** `int arr[n]` is a variable-length array, which is not part of standard C++. For standard C++, use `vector<int> arr(n);` instead.

---

## 5.3 Common Space Complexity Examples

| Data Structure / Storage           | Space Complexity |
| ---------------------------------- | ---------------- |
| A fixed number of normal variables | O(1)             |
| Array of N elements                | O(N)             |
| Vector of N elements               | O(N)             |
| String of N characters             | O(N)             |
| Two-dimensional N × N matrix       | O(N²)            |
| Three-dimensional N × N × N matrix | O(N³)            |

### Two-Dimensional Array Example

```cpp
int n;
cin >> n;

vector<vector<int>> matrix(n, vector<int>(n));
```

The matrix stores N × N elements.

\[
N \times N = N^2
\]

Space Complexity: O(N²).

### Three-Dimensional Array Example

```cpp
int n;
cin >> n;

vector<vector<vector<int>>> arr(
    n,
    vector<vector<int>>(n, vector<int>(n))
);
```

The structure stores N × N × N elements.

\[
N \times N \times N = N^3
\]

Space Complexity: O(N³).

---

# 6. Time Complexity vs Space Complexity

| Time Complexity                                  | Space Complexity                                                    |
| ------------------------------------------------ | ------------------------------------------------------------------- |
| Measures how operation count grows.              | Measures how memory usage grows.                                    |
| Focuses on execution efficiency.                 | Focuses on memory efficiency.                                       |
| Analyzed using loops, operations, and recursion. | Analyzed using variables, arrays, data structures, and call stacks. |
| Example: O(N) loop.                              | Example: O(N) array.                                                |

An algorithm can have:

- O(N) time and O(1) space.
- O(N) time and O(N) space.
- O(N²) time and O(1) space.
- O(N log N) time and O(N) space.

Time and space complexity are analyzed separately.

---

# 7. Important Rules to Remember

1. Ignore constant multipliers in asymptotic complexity.

   \[
   O(2N) = O(N)
   \]

2. Ignore lower-order terms.

   \[
   O(N^2 + N) = O(N^2)
   \]

3. Separate loops are added.

   \[
   O(N) + O(M) = O(N+M)
   \]

4. Nested loops are generally multiplied when their iteration counts are independent.

   \[
   O(N) \times O(M) = O(NM)
   \]

5. A loop that doubles or halves its controlling value commonly has logarithmic complexity.

   \[
   O(\log N)
   \]

6. A fixed number of variables requires constant auxiliary space.

   \[
   O(1)
   \]

7. An array containing N elements requires linear space.

   \[
   O(N)
   \]

8. Always analyze the actual number of iterations rather than judging complexity only by the number of loops.

---

# Quick Revision

| Complexity | Name         | Common Pattern                          |
| ---------- | ------------ | --------------------------------------- |
| O(1)       | Constant     | Direct access, fixed operations         |
| O(log N)   | Logarithmic  | Repeated doubling or halving            |
| O(√N)      | Square Root  | Loop up to square root of N             |
| O(N)       | Linear       | Single loop                             |
| O(N log N) | Linearithmic | Linear loop with logarithmic inner loop |
| O(N²)      | Quadratic    | Two linear nested loops                 |
| O(N³)      | Cubic        | Three linear nested loops               |
| O(2ᴺ)      | Exponential  | Certain recursive branching algorithms  |
| O(N!)      | Factorial    | Generating all permutations             |

### Key Takeaways

- Time Complexity describes the growth of an algorithm's operation count.
- Space Complexity describes the growth of its memory requirements.
- Big O, Omega, and Theta describe asymptotic bounds.
- The input size is generally represented by N.
- Nested loops require careful iteration-count analysis.
- Constants and lower-order terms are ignored when determining asymptotic complexity.
- Auxiliary Space measures additional memory used by an algorithm.
- Always consider the problem constraints before choosing an algorithm.

---

# What to Learn Next?

Based on today's lesson, the next closely related concepts to understand are:

1. **Best Case, Average Case, and Worst Case Analysis** — Understand how different inputs affect an algorithm's performance.
2. **Complexity Analysis of Functions** — Analyze function calls and how complexity changes when functions are called inside loops.
3. **Recursion and Recursion Tree Basics** — Understand how recursive calls affect time and space complexity.
