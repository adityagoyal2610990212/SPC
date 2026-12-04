/*
Problem Statement:
Read a non-negative integer n. Using a while loop, reverse its digits, count how many digits it has,
and check whether n is a palindrome (reads the same forwards and backwards).

Input Format:
A single non-negative integer n.

Output Format:
Print three lines:
Reverse = <reversed number>
Digits = <count>
<Palindrome or Not Palindrome>

Constraints:
0 <= n <= 10^9
*/

#include <stdio.h>

int main() {
    long long n, temp, rev = 0;
    int digits = 0;

    scanf("%lld", &n);

    if (n == 0) {
        digits = 1;
        rev = 0;
    } else {
        temp = n;
        while (temp > 0) {
            int rem = temp % 10;
            rev = rev * 10 + rem;
            digits++;
            temp = temp / 10;
        }
    }

    printf("Reverse = %lld\n", rev);
    printf("Digits = %d\n", digits);

    if (rev == n) {
        printf("Palindrome\n");
    } else {
        printf("Not Palindrome\n");
    }

    return 0;
}
