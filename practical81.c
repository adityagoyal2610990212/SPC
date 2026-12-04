/*
Problem Statement:
Take a positive integer and replace it with the sum of the squares of its digits. Keep repeating this step.
If the number eventually becomes 1, the original number is called a happy number.
A number that is not happy never reaches 1. Instead, it always reaches the number 4 at some point and then keeps repeating the same values forever.
Given two integers L and R, print all happy numbers from L to R (both included).

Input Format:
A single line containing two space-separated integers L and R.

Output Format:
Print all happy numbers in the range L to R in increasing order, separated by a single space.
If there is no happy number in the range, print -1.

Constraints:
1 <= L <= R <= 10000
*/

#include <stdio.h>

int main() {
    int l, r, num;
    int found = 0;

    scanf("%d %d", &l, &r);

    for (num = l; num <= r; num++) {
        int curr = num;

        while (curr != 1 && curr != 4) {
            int sum = 0;
            while (curr > 0) {
                int digit = curr % 10;
                sum = sum + (digit * digit);
                curr = curr / 10;
            }
            curr = sum;
        }

        if (curr == 1) {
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
