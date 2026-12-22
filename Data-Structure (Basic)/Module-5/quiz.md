What will be the output of the following code?
#include <bits/stdc++.h>
using namespace std;
void fun(int *p){
    *p = 20;
}
int main(){
    int val = 10;
    int *ptr = &val;
    fun(ptr);
    cout << *ptr << endl;
    return 0;
}

10
20
Segmentation Fault
Compiler error


	Explanation:   কোডে, fun ফাংশনে একটি পয়েন্টার পাস করা হয়েছে। পয়েন্টারটি val এর এড্রেস নির্দেশ করছে।
*p = 20; এই লাইনটি val এর ভ্যালু পরিবর্তন করে 20 করে।
cout << *ptr প্রিন্ট করার সময় ptr পয়েন্ট করছে val এর ঠিকানায়। তাই আউটপুট হবে 20।


What will be the output of the following code?
#include <bits/stdc++.h>
using namespace std;
void fun(int *p){
    p = NULL;
}
int main(){
    int val = 10;
    int *ptr = &val;
    fun(ptr);
    cout << *ptr << endl;
    return 0;
}



10
20
Segmentation Fault
Compiler error

	Explanation:  কোডে, fun ফাংশনের মধ্যে p = NULL করলে শুধু local pointer( fun ফাংশনের মধ্যে ) p NULL হয়ে যায়।
ptr এর সাথে এর কোনো সম্পর্ক নেই।
তাই, ptr এখনো val এর ঠিকানায় পয়েন্ট করছে, যার ভ্যালু 10।


What will be the output of the following code?
#include <bits/stdc++.h>
using namespace std;
void fun(int *&p){
    p = NULL;
}
int main() {
    int val = 10;
    int *ptr = &val;
    fun(ptr);
    cout << ptr << endl;
    return 0;
}

10
20
0
Compiler error

	Explanation:  সি++-এ NULL মেমরি খালি এড্রেস হিসেবে বোঝানো হয়। যখন এটি cout দিয়ে প্রিন্ট করা হয়, তখন 0 আউটপুট হয়।
int*& ব্যবহার করার ফলে ফাংশনের ভেতরে করা পরিবর্তন সরাসরি মূল পয়েন্টারে প্রতিফলিত হয়।


What will the following code snippet do?
Node *tmp = head;
while (tmp->next != NULL)
{
    tmp = tmp->next;
}
tmp->next = newNode;

Insert a node at head
Insert a node at any position
Delete the head node
Insert a node only at tail

	Explanation:  লুপটি লিংকড লিস্টের শেষ পর্যন্ত চলে এবং tmp কে last node এ সেট করে।
এরপর tmp->next = newNode করলে নতুন নোডটি লিস্টের টেইলে যোগ হয়।


What will the following code snippet do?

newNode->next = head;
head = newNode;

Insert a node at head
Insert a node at any position
Delete the head node
Insert a node only at tail

	Explanation:  কোডটি একটি নতুন নোডকে লিস্টের হেড হিসাবে সেট করে।
প্রথমে newNode->next = head, বর্তমান হেড নোডকে নতুন নোডের পরবর্তী হিসেবে সেট করে।
তারপর head = newNode, নতুন নোডকে হেড হিসাবে আপডেট করে।

What will the following code snippet do?
Node *tmp = head;
for (int i = 1; i <= pos - 1; i++)
{
    tmp = tmp->next;
}
newNode->next = tmp->next;
tmp->next = newNode;

Insert a node at head
Insert a node at any position
Delete a node from any position
Insert a node only at tail

	Explanation:  কোডটি নির্দিষ্ট অবস্থানে একটি নোড যোগ করার জন্য ব্যবহৃত হয়।
লুপটি tmp কে পজিশনের আগের নোডে নিয়ে যায়।
এরপর newNode->next = tmp->next এবং tmp->next = newNode ব্যবহার করে নতুন নোড যোগ করা হয়।


What is the time complexity of inserting an element at any position in a singly linkedlist?

O(1)
O(N)
O(N*N)
O(logN)

	Explanation:  আমরা singly linked list এর যেকোনো position এ একটি নোড যুক্ত করতে হলে প্রথমে ওই position এর আগের নোড পর্যন্ত ট্রাভের্স করে যেতে হবে। তারপর, ওই নোডের সাথে নতুন নোড যুক্ত করতে হবে এবং নতুন নোডের সাথে আগে position এ যেই নোড ছিলো যেটা যুক্ত করে দিতে হবে। এখানে, position শুরুর নোড থেকে শেষের (N) নোড পর্যন্ত যেকোনো সংখ্যক নোড ট্রাভের্স করতে হতে পারে, তাই টাইম কপ্লেক্সিটি হবে - O(N )


What is the time complexity of inserting an element at tail in a singly linkedlist? (Without tail track)

O(N)
O(1)
O(N*N)
O(logN)

	Explanation:  আমরা singly linked list এর tail এ একটি নোড যুক্ত করতে হলে প্রথমে শেষ নোড পর্যন্ত ট্রাভের্স করে যেতে হবে। তারপর শেষ নোডের সাথে নতুন নোড যুক্ত করতে হবে। এখানে শেষ নোড পর্যন্ত যেতে N সংখ্যক নোড ট্রাভের্স করতে টাইম কপ্লেক্সিটি হবে - O(N )

What is the time complexity of traversing a singly linked list?

O(1)
O(N)
O(N*N)
O(logN)

	Explanation:  লুপ চালিয়ে লিস্টের প্রতিটি নোড একবার করে ভিজিট করতে হয়। যদি N নোড থাকে, তাহলে ট্রাভার্সের জন্য N বার অপারেশন লাগে।


What is the time complexity of inserting an element at head in a singly linked list?

O(N)
O(1)
O(N*N)
O(logN)

	Explanation:  হেডে নতুন ভ্যালু যোগ করতে কোনো লুপ চালাতে হয় না। নতুন নোডের next হেডে সেট করা এবং
নতুন নোডকে হেডে সেট করা। এটি কনস্ট্যান্ট টাইমে সম্পন্ন হয়।


