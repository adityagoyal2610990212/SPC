/*
Problem Statement:
Read two integers a and b. Swap their values using only the arithmetic operators + and - (do not use a third variable).
Print the values before and after swapping.

Input Format: A single line containing two space-separated integers a and b.
Output Format:
Print two lines:
Before: a = <a>, b = <b>
After: a = <a>, b = <b>
Constraints: -10^6 <= a, b <= 10^6
*/

#include <stdio.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    printf("Before: a = %d, b = %d\n", a, b);

    a = a + b;
    b = a - b;
    a = a - b;

    printf("After: a = %d, b = %d\n", a, b);

    return 0;
}
