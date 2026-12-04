/*
Problem Statement:
Write a C program that reads N integers into an array and prints the second largest distinct element.
If no such element exists (all elements are equal), print -1.

Input Format:
First line: an integer N.
Second line: N space-separated integers.

Output Format:
A single integer: the second largest distinct element, or -1.

Constraints:
2 <= N <= 100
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

    int largest = arr[0];
    int second = -100000;
    int found = 0;

    for (i = 1; i < n; i++) {
        if (arr[i] > largest) {
            second = largest;
            largest = arr[i];
            found = 1;
        } else if (arr[i] < largest) {
            if (found == 0 || arr[i] > second) {
                second = arr[i];
                found = 1;
            }
        }
    }

    if (found == 0) {
        printf("-1\n");
    } else {
        printf("%d\n", second);
    }

    return 0;
}
