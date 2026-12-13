/*
=====================================================================
  Data-Structure (Basic) — Module 1
  Extra Practice: Find the time complexity
=====================================================================

  12 "find the time complexity of the following" exercises from
  the Module 01 class (Time and Space Complexity).

  Every problem is a code SNIPPET, not a runnable program — the
  whole file is comments and nothing needs compiling. Cover the
  answer, analyze the snippet yourself, then check.

  The answer sits right under each problem with a one-line
  reason.
=====================================================================
*/

/*
---------------------------------------------------------------------
  Problem 1
---------------------------------------------------------------------

    int i = 0, sum = 0;
    while (i < n)
    {
        int j = 0;
        while (j < n)
        {
            sum += j;
            j += 2;
        }
        i++;
    }

  Answer: O(N x N) = O(N^2)

  Reason: the outer while runs N times (i++), the inner while
  runs about N/2 times (j grows by 2) — N * N/2 is still N^2.
---------------------------------------------------------------------
*/

/*
---------------------------------------------------------------------
  Problem 2
---------------------------------------------------------------------

    for (int i = 0; i < n; i += 10)
    {
        for (int j = n; j >= 0; j--)
        {
            cout << "Hello" << endl;
        }
    }

    for (int i = 0; i < n; i++)
    {
        cout << "Hi" << endl;
    }

  Answer: O(N x N) = O(N^2)

  Reason: first block = (N/10) * N = O(N^2), second block =
  O(N). Separate loops are ADDED, and N^2 dominates N.
---------------------------------------------------------------------
*/

/*
---------------------------------------------------------------------
  Problem 3
---------------------------------------------------------------------

    for (int i = 0; i < n; i++)
    {
        int j = 0;
        while (j * j < n)
        {
            i + j;
            j++;
        }
    }

  Answer: O(N x sqrt(N)) = O(N sqrt(N))

  Reason: the outer loop runs N times; the inner while stops
  when j*j >= n, so j goes up to sqrt(n) — N * sqrt(N).
---------------------------------------------------------------------
*/

/*
---------------------------------------------------------------------
  Problem 4
---------------------------------------------------------------------

    for (int i = 0; i < n; i++)
    {
        for (int j = n; j >= 0; j--)
        {
            for (int k = 1; k <= n; k++)
            {
                sum += i + j + k;
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            sum += i + j;
        }
    }

  Answer: O(N x N x N) = O(N^3)

  Reason: first block = N * N * N = O(N^3), second block =
  O(N^2). Added together, the dominant N^3 term wins.
---------------------------------------------------------------------
*/

/*
---------------------------------------------------------------------
  Problem 5
---------------------------------------------------------------------

    for (int i = 0; i * i < n; i++)
    {
        sum += i;
    }

    for (int i = 0; i < n; i++)
    {
        sum += i;
        i *= k;
    }

  Answer: O(sqrt(N))

  Reason: first loop stops at i*i >= n, so it runs sqrt(N)
  times. The second loop multiplies i by k each round, so it is
  O(log N) — sqrt(N) grows faster and dominates.
---------------------------------------------------------------------
*/

/*
---------------------------------------------------------------------
  Problem 6
---------------------------------------------------------------------

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    sort(a, a + n);

  Answer: O(N log N)

  Reason: reading N elements is O(N), one sort of N elements is
  O(N log N); the sum is dominated by the sort.
---------------------------------------------------------------------
*/

/*
---------------------------------------------------------------------
  Problem 7
---------------------------------------------------------------------

    for (int i = 0; i < n; i++)
    {
        sort(a, a + n);
    }

  Answer: O(N x N log N) = O(N^2 log N)

  Reason: N iterations, each doing a full O(N log N) sort —
  nested costs are MULTIPLIED.
---------------------------------------------------------------------
*/

/*
---------------------------------------------------------------------
  Problem 8
---------------------------------------------------------------------

    int k = 1;
    while (k <= n)
    {
        cout << k << endl;
        k = k * 2;
    }

  Answer: O(log N)

  Reason: k doubles every iteration (1, 2, 4, 8, ...), so it
  takes log2(N) steps to pass n.
---------------------------------------------------------------------
*/

/*
---------------------------------------------------------------------
  Problem 9
---------------------------------------------------------------------

    for (int i = 0; i < n; i++)
        for (int j = i; j > 0; j--)
            cout << i << j;

  Answer: O(N x N) = O(N^2)

  Reason: the inner loop runs i times; summing 1 + 2 + ... + N
  gives N(N+1)/2 iterations — quadratic, not linear.
---------------------------------------------------------------------
*/

/*
---------------------------------------------------------------------
  Problem 10
---------------------------------------------------------------------

    for (int i = 0; i < n; i++)
        for (int j = i; j > 0; j--)
            for (int k = j; k > 0; k--)
                cout << i << j << k;

  Answer: O(N x N x N) = O(N^3)

  Reason: three levels that each shrink like i, j — the sum is
  on the order of N^3/6, which is still O(N^3).
---------------------------------------------------------------------
*/

/*
---------------------------------------------------------------------
  Problem 11
---------------------------------------------------------------------

    for (int i = n / 2; i <= n; i++)
    {
        for (int j = 1; j <= n; j = j * 2)
        {
            cout << i << j << endl;
        }
    }

  Answer: O(N log N)

  Reason: the outer loop covers n/2 … n, that is O(N) steps;
  the inner loop doubles j, that is O(log N) steps —
  O(N) * O(log N).
---------------------------------------------------------------------
*/

/*
---------------------------------------------------------------------
  Problem 12
---------------------------------------------------------------------

    for (int i = n / 2; i <= n; i++)
    {
        for (int j = 1; j <= n; j = j + 1)
        {
            cout << i << j << endl;
        }
    }

  Answer: O(N x N) = O(N^2)

  Reason: same outer loop as problem 11 (O(N)), but the inner
  loop steps by 1, so it is O(N) — N * N.
---------------------------------------------------------------------
*/
