/*
Problem Statement:
Write a C program that reads N integers into an array and prints how many times each distinct element occurs.
Print the elements in the order of their first appearance in the array.

Input Format:
First line: an integer N.
Second line: N space-separated integers.

Output Format:
One line per distinct element: the element and its frequency, separated by a space.

Constraints:
1 <= N <= 100
-10^4 <= element <= 10^4
*/

#include <stdio.h>

int main() {
    int n, i, j;
    int arr[100];
    int visited[100];

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        visited[i] = 0;
    }

    for (i = 0; i < n; i++) {
        if (visited[i] == 1) {
            continue;
        }

        int count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
                visited[j] = 1;
            }
        }

        printf("%d %d\n", arr[i], count);
    }

    return 0;
}
