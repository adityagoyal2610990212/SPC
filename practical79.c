/*
Problem Statement:
Write a C program that reads N integers into an array and sorts them in ascending order using the Bubble Sort algorithm.
In Bubble Sort, you go through the array again and again. Each time, you compare neighbouring elements
and swap them if they are in the wrong order. After each full pass, the largest unsorted element moves
to its correct position at the end. You can stop early if a pass makes no swaps.

Input Format:
The first line contains an integer N, the number of elements.
The second line contains N space-separated integers.

Output Format:
Print the sorted array in ascending order on a single line, with elements separated by a single space.

Constraints:
1 <= N <= 1000
-1000 <= each element <= 1000
*/

#include <stdio.h>

int main() {
    int n, i, j;
    int arr[1000];

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n - 1; i++) {
        int swapped = 0;

        for (j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }

        if (swapped == 0) {
            break;
        }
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
