/*
Problem Statement:
You are given a sorted array of N integers (non-decreasing order).
Write a C program that removes the duplicate elements in the same array
and prints the count of unique elements followed by the unique elements.

Input Format:
First line: an integer N.
Second line: N space-separated integers in non-decreasing order.

Output Format:
First line: the number of unique elements K.
Second line: the K unique elements separated by single spaces.

Constraints:
1 <= N <= 100
-10^4 <= element <= 10^4
*/

#include <stdio.h>

int main() {
    int n, i;
    int arr[100];

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int k = 1;
    for (i = 1; i < n; i++) {
        if (arr[i] != arr[i - 1]) {
            arr[k] = arr[i];
            k++;
        }
    }

    printf("%d\n", k);

    for (i = 0; i < k; i++) {
        printf("%d", arr[i]);
        if (i < k - 1) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}
