/*
Problem Statement:
Write a recursive function power that accepts two integers representing a base and an exponent,
and returns the base raised to that exponent. For example, the call to power(3, 4) should return 3^4 i.e. 81.
If the exponent passed is negative, then return -1.

Constraints:
- Do not use loops or auxiliary data structures; solve the problem recursively.
- Do not use the library pow function.
- Expected Time Complexity: O(log(n)), where n denotes the exponent.
- -10 <= base <= 10
- -15 <= exponent <= 15

Input Format:
The first line of input contains an integer T, denoting the number of test cases.
Each of the next T lines contains 2 integers base and exponent separated by space.

Output Format:
Print the answer when base is raised to the exponent.
*/

#include <stdio.h>

long long power(int base, int exp) {
    if (exp < 0) {
        return -1;
    }

    if (exp == 0) {
        return 1;
    }

    long long half = power(base, exp / 2);

    if (exp % 2 == 0) {
        return half * half;
    } else {
        return base * half * half;
    }
}

int main() {
    int t, i;
    int base, exp;

    scanf("%d", &t);

    for (i = 0; i < t; i++) {
        scanf("%d %d", &base, &exp);
        printf("%lld\n", power(base, exp));
    }

    return 0;
}
