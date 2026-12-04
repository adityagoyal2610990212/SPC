/*
Problem Statement:
Write a C program that reads N integers into an array, reverses the array in place
(without using a second array), and prints the reversed array.

Input Format:
First line: an integer N.
Second line: N space-separated integers.

Output Format:
A single line with the N elements of the reversed array, separated by single spaces.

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

    int left = 0;
    int right = n - 1;

    while (left < right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;

        left++;
        right--;
    }

    for (i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}
