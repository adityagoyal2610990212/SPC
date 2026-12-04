/*
Problem Statement:
Read T test cases. Each test case has three positive integers a, b and c, the sides of a triangle.
For each test case, use nested if statements to:
1. First check whether the sides form a valid triangle (the sum of any two sides must be greater than the third side).
2. Only if it is valid, decide whether it is Equilateral (all sides equal), Isosceles (exactly two sides equal) or Scalene (all sides different).

Input Format:
The first line contains an integer T.
Each of the next T lines contains three space-separated integers a, b and c.

Output Format:
For each test case print one line:
Equilateral, Isosceles, Scalene, or Invalid Triangle

Constraints:
1 <= T <= 50
1 <= a, b, c <= 10^4
*/

#include <stdio.h>

int main() {
    int t, i;
    int a, b, c;

    scanf("%d", &t);

    for (i = 0; i < t; i++) {
        scanf("%d %d %d", &a, &b, &c);

        if (a + b > c && a + c > b && b + c > a) {
            if (a == b && b == c) {
                printf("Equilateral\n");
            } else if (a == b || b == c || a == c) {
                printf("Isosceles\n");
            } else {
                printf("Scalene\n");
            }
        } else {
            printf("Invalid Triangle\n");
        }
    }

    return 0;
}
