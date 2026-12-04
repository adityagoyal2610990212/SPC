/*
Problem Statement:
The digital root of a number is found by repeatedly adding its digits until a single-digit number remains.
Read a non-negative integer n and use a do-while loop to compute the digital root.
Also print how many rounds of digit-summing were performed.
If n is already a single digit, at least one round is still performed (because a do-while loop runs at least once).

Input Format:
A single non-negative integer n.

Output Format:
Print two lines:
Digital Root = <value>
Rounds = <count>

Constraints:
0 <= n <= 10^18
*/

#include <stdio.h>

int main() {
    long long n;
    int rounds = 0;

    scanf("%lld", &n);

    do {
        long long sum = 0;
        long long temp = n;

        while (temp > 0) {
            sum = sum + (temp % 10);
            temp = temp / 10;
        }

        n = sum;
        rounds++;
    } while (n >= 10);

    printf("Digital Root = %lld\n", n);
    printf("Rounds = %d\n", rounds);

    return 0;
}
