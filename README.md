You are given an array A of N intergers. Your task is to determine which number appears most consecutively in the array.

A continuously frequency means the number of times a value repeats continuously without interruption.

Your job is to: 1. Find the number with the highest  consecutive frequency. 2 print that number and its maximum frequency.

If two or more numbers have the same consecutive  frequency, choose the one that appears first in the array.
## input Format
The first line contains an integer N - the size of the array.
The second line contains N space-separated integers  representing the array element.
## Constraints
1 <= N <= 10000

-10^9 <= A[i] <= 10^9
## Output Format
Print two integers separated by a space: number frequency Where: - number = the value that has the maximum consecutive frequency - frequency = how many times it appears consecutively
## Sample Input 0
10

2 2 2 5 5 1 1 1 1 3
## Sample Output 0
1 4
## Explanation 0
Array: 2 2 2 5 5 1 1 1 1 3

2 appears 3 times consecutively

5 appears 2 times consecutively

1 appears 4 times consecutively 

3 appears 1 time consecutively

So, the answer is:

Number = 1

Frequency = 4

## Sample Input 1
10

2 2 5 5 3 4 5 2 2 2  
## Sample Output 1
2 3
## Explanation 1
Array: 2 2 5 5 3 4 5 2 2 2

2 appears 2 times consecutively

5 appears 2 times consecutively

3 appears 1 time consecutively

4 appears 1 time consecutively

5 appears 1 time consecutively

2 appears 3 times consecutively 
So, the answer is:

Number = 2

Frequency = 3
