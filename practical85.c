/*
Problem Statement:
Write a function int isArmstrong(int n) that returns 1 if n is an Armstrong number and 0 otherwise.
An Armstrong number equals the sum of its digits, each raised to the power of the number of digits.
Using this function, print all Armstrong numbers between a and b, including a and b.

Input Format: Two integers a and b separated by a space.
Output Format: All Armstrong numbers in the range, separated by spaces. If there are none, print -1.
Constraints: 1 <= a <= b <= 10^5
*/

#include <stdio.h>

int isArmstrong(int n) {
    int temp = n;
    int digits = 0;
    int sum = 0;

    while (temp > 0) {
        digits++;
        temp = temp / 10;
    }

    temp = n;
    while (temp > 0) {
        int rem = temp % 10;
        int power = 1;
        int i;

        for (i = 1; i <= digits; i++) {
            power = power * rem;
        }

        sum = sum + power;
        temp = temp / 10;
    }

    if (sum == n) {
        return 1;
    } else {
        return 0;
    }
}

int main() {
    int a, b, num;
    int found = 0;

    scanf("%d %d", &a, &b);

    for (num = a; num <= b; num++) {
        if (isArmstrong(num) == 1) {
            if (found == 1) {
                printf(" ");
            }
            printf("%d", num);
            found = 1;
        }
    }

    if (found == 0) {
        printf("-1");
    }
    printf("\n");

    return 0;
}
