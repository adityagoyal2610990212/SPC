/*
Problem Statement:
Write a recursive function evenDigits that accepts an integer parameter n and returns a new integer
containing only the even digits from n, in the same order.
If n does not contain any even digits, return 0.

Example:
- evenDigits(8342116) returns 8426
- evenDigits(35179) returns 0
*/

#include <stdio.h>

int evenDigits(int n) {
    if (n < 0) {
        return -evenDigits(-n);
    }

    if (n == 0) {
        return 0;
    }

    int last = n % 10;
    int rest = evenDigits(n / 10);

    if (last % 2 == 0) {
        return rest * 10 + last;
    } else {
        return rest;
    }
}

int main() {
    int n;
    scanf("%d", &n);

    printf("%d\n", evenDigits(n));

    return 0;
}
