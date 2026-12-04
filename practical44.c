/*
Problem Statement:
An Armstrong number is a number equal to the sum of its digits, each raised to the power of the number of digits.
For example, 153 = 1^3 + 5^3 + 3^3.
Read a positive integer n. Use a while loop to count the digits, then use loops (without the pow() function)
to compute the sum of each digit raised to that power, and decide whether n is an Armstrong number.

Input Format: A single positive integer n.
Output Format:
Print two lines:
Sum = <computed sum>
<Armstrong Number or Not an Armstrong Number>
Constraints: 1 <= n <= 10^8
*/

#include <stdio.h>

int main() {
    int n, temp, digits = 0;
    int sum = 0;

    scanf("%d", &n);

    temp = n;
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

    printf("Sum = %d\n", sum);

    if (sum == n) {
        printf("Armstrong Number\n");
    } else {
        printf("Not an Armstrong Number\n");
    }

    return 0;
}
