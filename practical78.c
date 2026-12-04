/*
Problem Statement:
Write a C program that reads N integers into an array and prints the sum of all elements and their average.

Input Format:
First line: an integer N, the number of elements.
Second line: N space-separated integers.

Output Format:
First line: the sum of the elements.
Second line: the average, printed with exactly 2 digits after the decimal point.

Constraints:
1 <= N <= 100
-10^4 <= element <= 10^4
*/

#include <stdio.h>

int main() {
    int n, i;
    int arr[100];
    int sum = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }

    double average = (double)sum / n;

    printf("%d\n", sum);
    printf("%.2f\n", average);

    return 0;
}
