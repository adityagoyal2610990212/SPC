/*
Problem Statement:
Write a C program that reads three integers a, b and c and prints the value of each expression below, one per line.
Write each expression exactly as shown, without adding parentheses, so that C's operator precedence decides the order of evaluation.

Expressions:
1. a + b * c
2. a + b << c
3. a | b & c
4. a - b >> 1

Input Format: Three space-separated integers a, b and c.
Output Format: Four lines, the values of expressions 1 to 4.
Constraints: 0 <= b <= a <= 10; 0 <= c <= 6
*/

#include <stdio.h>

int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    printf("%d\n", a + b * c);
    printf("%d\n", a + b << c);
    printf("%d\n", a | b & c);
    printf("%d\n", a - b >> 1);

    return 0;
}
