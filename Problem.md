You are given two integers l
 and r
 (l≤r
).

Let n=r−l+1
. We will create two arrays a
 and b
, both consisting of n
 integers. Initially, both a
 and b
 are equal to [l,l+1,…,r]
. You have to reorder the array a
 arbitrarily to maximize the following value:

∑i=1n(ai|bi).

Here, |
 denotes the bitwise OR operation.

You also need to construct a possible way to reorder the array a
.

Input
Each test contains multiple test cases. The first line contains the number of test cases t
 (1≤t≤104
). The description of the test cases follows.

The only line of each test case contains two integers l
 and r
 (0≤l≤r<230
) — the minimum and maximum elements in a
.

Let n=r−l+1
. It is guaranteed that the sum of n
 over all test cases does not exceed 2⋅105
.

Output
For each test case, print a single integer in the first line of output — the maximum value of ∑i=1n(ai|bi)
.

Then, print n
 distinct integers a1,a2,…,an
 in the second line — the array a
 after reordering.