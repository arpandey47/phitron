# Module 2 — STL Vector Quiz

Practice quiz on **`std::vector`**: construction, `push_back` / `pop_back`,
`resize`, `insert` / `erase`, iterators, range-based `for` and the complexity of
`sort()`.

How to use this file:

1. Attempt each question yourself first.
2. Check the answer and explanation below each question.

---

## Question 1

What will be `v[3]` in the following code snippet?

```cpp
int a[4] = {12, 13, 14, 15};
vector<int> v(a, a + 4);
```

A. 12
B. 14
C. 13
D. 15

<details>
<summary>Answer</summary>

**D) 15**

</details>

### Explanation

এখানে, `a` একটি অ্যারে যার মান `{12, 13, 14, 15}`। এরপর `v` নামে একটি vector তৈরি
করা হয়, যা `a` অ্যারের প্রথম উপাদান থেকে শুরু হয়ে শেষ উপাদান পর্যন্ত (অর্থাৎ
`a+4` পর্যন্ত) মানগুলি ধারণ করবে।

- `v[0] = 12`
- `v[1] = 13`
- `v[2] = 14`
- `v[3] = 15`

তাহলে, `v[3]` এর মান হবে 15, কারণ `v[3]` তে `a` অ্যারের চতুর্থ উপাদান থাকবে, যা 15।

---

## Question 2

How do you add an element to the end of a vector in C++?

A. `v.add(element);`
B. `v.insert(element);`
C. `v.push_back(element);`
D. `v.append(element);`

<details>
<summary>Answer</summary>

**C) `v.push_back(element);`**

</details>

### Explanation

`push_back()` ফাংশনটি একটি vector এর শেষে একটি নতুন উপাদান যোগ করে।
(`v.insert()` আছে, কিন্তু সেটি iterator চায় — শুধু মান নয়।)

---

## Question 3

Which of the following functions is used to check if a vector is empty?

A. `size()`
B. `capacity()`
C. `empty()`
D. `clear()`

<details>
<summary>Answer</summary>

**C) `empty()`**

</details>

### Explanation

`empty()` ফাংশনটি একটি vector এর ভিতরে কোনও উপাদান আছে কিনা তা চেক করে। যদি
vector খালি থাকে, এটি `true` রিটার্ন করে; অন্যথায় `false` রিটার্ন করে।

---

## Question 4

What will be the output after printing the vector?

```cpp
vector<int> v = {1, 2, 3, 4};
v.resize(2);
v.resize(4);
```

A. `1 2 3 4`
B. `1 2 3 0`
C. `1 2 0 0`
D. `0 0 0 0`

<details>
<summary>Answer</summary>

**C) `1 2 0 0`**

</details>

### Explanation

প্রথমে `v` ভেক্টরটি `{1, 2, 3, 4}` দিয়ে শুরু হয়।

`v.resize(2)` কল করার পর, ভেক্টরের আকার ২ এ পরিবর্তিত হয়, এবং এখন এটি `{1, 2}`
হবে। অতিরিক্ত উপাদানগুলো (৩ ও ৪) মুছে ফেলা হয়।

এরপর `v.resize(4)` কল করা হয়, যা ভেক্টরের আকার ৪ করে। কিন্তু এখানে কোনো নতুন
উপাদান সরাসরি প্রদান করা হয়নি, তাই স্বয়ংক্রিয়ভাবে নতুন উপাদানগুলির মান 0 হয়ে
যাবে। ফলে ভেক্টরটি `{1, 2, 0, 0}` হবে।

---

## Question 5

Which function would you use to delete the last element of a vector in C++?

A. `erase()`
B. `pop_back()`
C. `clear()`
D. `remove()`

<details>
<summary>Answer</summary>

**B) `pop_back()`**

</details>

### Explanation

`pop_back()` ফাংশনটি vector এর শেষ উপাদানটি মুছে ফেলে। এটি vector এর আকার এক
করে কমিয়ে দেয়। (`clear()` পুরোটাই মুছে ফেলে, শুধু শেষটি নয়।)

---

## Question 6

Which is the right code for inserting 20 at index 3?

A. `v.insert(v.begin() + 3, 20);`
B. `v.insert(v.begin() + 2, 20);`
C. `v.insert(3, 20);`
D. `v.insert(20, v.begin() + 3);`

<details>
<summary>Answer</summary>

**A) `v.insert(v.begin() + 3, 20);`**

</details>

### Explanation

ধরা যাক, আপনি vector তে ইনডেক্স ৩-এ ২০ add করতে চান। সঠিক কোড হবে:
`v.insert(v.begin() + 3, 20);` — এখানে `v.begin()` হচ্ছে vector এর প্রথম উপাদানের
iterator এবং `v.begin() + 3` হবে ইনডেক্স ৩ এর iterator। `insert()` ফাংশনটি
নির্দিষ্ট iterator এর অবস্থানে ২০ add করবে।

অন্য অপশনগুলি ভুল:

- `v.insert(v.begin() + 2, 20);` — এটি ইনডেক্স ২ তে ২০ add করবে।
- `v.insert(3, 20);` — এটি ভুল সিনট্যাক্স, কারণ `insert()` প্রথম আর্গুমেন্ট হিসেবে
  iterator এবং দ্বিতীয় আর্গুমেন্ট হিসেবে মান গ্রহণ করে।
- `v.insert(20, v.begin() + 3);` — আর্গুমেন্ট দুটোর অবস্থান উল্টো, তাই ভুল।

---

## Question 7

What will be the output after printing the vector?

```cpp
vector<int> v = {1, 2, 3, 4, 5};
v.erase(v.begin() + 2, v.end());
```

A. `1 2 3`
B. `1 2 5`
C. `1 2 4`
D. `1 2`

<details>
<summary>Answer</summary>

**D) `1 2`**

</details>

### Explanation

প্রথমে ভেক্টর `v` এর মান `{1, 2, 3, 4, 5}`।

এরপর `v.erase(v.begin() + 2, v.end())` কল করা হচ্ছে:

- `v.begin() + 2` মানে ইনডেক্স ২ (যেহেতু ইনডেক্স ০ থেকে শুরু)।
- `v.end()` হলো শেষের পরবর্তী point।
- erase ফাংশনটি 3, 4, এবং 5 উপাদানগুলো মুছে দেয়।

ফলে, শেষে ভেক্টরটি হবে `{1, 2}`।

---

## Question 8

How can we get the last element of a vector?

A. `v[v.size()]`
B. `v[v.size() - 1]`
C. `v.back()`
D. Option b and c

<details>
<summary>Answer</summary>

**D) Option b and c**

</details>

### Explanation

- `v[v.size() - 1]`: এটি সঠিক। `v.size() - 1` হল ভেক্টরের শেষ উপাদানের ইনডেক্স।
  তাই এটি শেষ উপাদানটি রিটার্ন করবে।
- `v.back()`: এটি আরও সঠিক ও সহজ উপায়। `back()` ফাংশনটি সরাসরি ভেক্টরের শেষ
  উপাদানটি রিটার্ন করে।

`v[v.size()]` ভুল — সেটি শেষ উপাদানের ঠিক পরের (শূন্যস্থান) ইনডেক্স, যা সীমার
বাইরে।

---

## Question 9

How do you iterate over the elements of a vector using a range-based for loop in
C++?

A. `for (int i = 0; i < v.size(); i++)`
B. `for (data_type element : v)`
C. `for (int i = 0; i <= v.size(); i++)`
D. None of the above

<details>
<summary>Answer</summary>

**B) `for (data_type element : v)`**

</details>

### Explanation

রেঞ্জ-বেসড ফর লুপে, `data_type` হল ভেক্টরের উপাদানের টাইপ, এবং `element` হল
প্রতিটি উপাদান যা ভেক্টর `v` থেকে এক এক করে নেয়া হয়।

---

## Question 10

What will be the time complexity of sorting a vector using the built-in `sort()`
function?

A. O(1)
B. O(N log N)
C. O(log N)
D. O(N × N)

<details>
<summary>Answer</summary>

**B) O(N log N)**

</details>

### Explanation

C++ এ `sort()` ফাংশন এর টাইম কমপ্লেক্সিটি O(N log N)। এটি binary search এর
পূর্বশর্ত — sort ছাড়া binary search কাজ করে না, তাই sort + search মিলে
O(N log N + Q log N) হয়।
