/*
Problem Statement:
Write a C program that reads N integers into an array and an integer K,
then prints the array after rotating it to the left by K positions. K may be larger than N.

Input Format:
First line: an integer N.
Second line: N space-separated integers.
Third line: an integer K.

Output Format:
A single line with the rotated array, elements separated by single spaces.

Constraints:
1 <= N <= 100
0 <= K <= 1000
-10^4 <= element <= 10^4
*/

#include <stdio.h>

int main() {
    int n, k, i;
    int arr[100];

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &k);

    k = k % n;

    for (i = 0; i < n; i++) {
        int index = (i + k) % n;
        printf("%d", arr[index]);

        if (i < n - 1) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}
