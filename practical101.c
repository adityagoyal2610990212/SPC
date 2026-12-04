/*
Problem Statement:
Write a recursive function decimalToBinary that accepts an integer as a parameter and returns an integer
whose digits look like that number's representation in binary (base-2).
For example, the call of decimalToBinary(43) should return 101011.

Constraints:
- Do not use a string in your solution.
- Do not use any built-in base conversion functions from the system libraries.
- Solve the problem recursively.

Input Format:
First line: number of testcases, T.
Next T lines: an integer n.

Output Format:
For each testcase print the binary representation on a new line.
*/

#include <stdio.h>

long long decimalToBinary(int n) {
    if (n < 0) {
        return -decimalToBinary(-n);
    }

    if (n == 0) {
        return 0;
    }

    return (n % 2) + 10 * decimalToBinary(n / 2);
}

int main() {
    int t, i, n;
    scanf("%d", &t);

    for (i = 0; i < t; i++) {
        scanf("%d", &n);
        printf("%lld\n", decimalToBinary(n));
    }

    return 0;
}
