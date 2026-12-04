/*
Problem Statement:
A Strong number equals the sum of the factorials of its digits. Write two functions:
- int factorial(int d), which returns d!
- int isStrong(int n), which calls factorial() for each digit
Print whether the given number is a Strong number.

Input Format: A single integer n.
Output Format: Print Strong or Not Strong.
Constraints: 1 <= n <= 10^6
*/

#include <stdio.h>

int factorial(int d) {
    int fact = 1;
    int i;

    for (i = 1; i <= d; i++) {
        fact = fact * i;
    }

    return fact;
}

int isStrong(int n) {
    int temp = n;
    int sum = 0;

    while (temp > 0) {
        int digit = temp % 10;
        sum = sum + factorial(digit);
        temp = temp / 10;
    }

    if (sum == n) {
        return 1;
    } else {
        return 0;
    }
}

int main() {
    int n;
    scanf("%d", &n);

    if (isStrong(n) == 1) {
        printf("Strong\n");
    } else {
        printf("Not Strong\n");
    }

    return 0;
}
