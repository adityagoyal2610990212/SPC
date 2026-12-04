/*
Problem Statement:
An ATM allows at most 3 attempts to enter the correct PIN. Read the correct PIN, followed by the PINs the user enters.
Using a do-while loop, keep reading entered PINs until either the correct PIN is entered or 3 attempts have been used.
Stop reading as soon as one of these happens.

Input Format:
The first line contains the correct PIN P.
The second line contains the PINs entered by the user, separated by spaces.

Output Format:
If the correct PIN is entered, print:
Access Granted in <k> attempt(s)
Otherwise print:
Card Blocked

Constraints:
1000 <= P <= 9999
Each entered PIN is a 4-digit integer
*/

#include <stdio.h>

int main() {
    int correct_pin, entered_pin;
    int attempts = 0;
    int granted = 0;

    scanf("%d", &correct_pin);

    do {
        scanf("%d", &entered_pin);
        attempts++;

        if (entered_pin == correct_pin) {
            granted = 1;
            break;
        }
    } while (attempts < 3);

    if (granted == 1) {
        printf("Access Granted in %d attempt(s)\n", attempts);
    } else {
        printf("Card Blocked\n");
    }

    return 0;
}
