/*
Problem Statement:
A corridor has N lamps numbered 1 to N, and all of them are OFF. N students walk through the corridor one after another.
Student i presses the switch of every lamp whose number is a multiple of i. Pressing a switch turns an OFF lamp ON and an ON lamp OFF.
After all N students have passed, find which lamps are ON. Solve it using loops only, without arrays.

Input Format:
A single integer N, the number of lamps (and students).

Output Format:
Print two lines.
Line 1: the numbers of all lamps that are ON, in increasing order, separated by a single space.
Line 2: the count of lamps that are ON.

Constraints:
1 <= N <= 1000
*/

#include <stdio.h>

int main() {
    int n, lamp, student;
    int on_count = 0;

    scanf("%d", &n);

    for (lamp = 1; lamp <= n; lamp++) {
        int presses = 0;

        for (student = 1; student <= lamp; student++) {
            if (lamp % student == 0) {
                presses++;
            }
        }

        if (presses % 2 == 1) {
            if (on_count > 0) {
                printf(" ");
            }
            printf("%d", lamp);
            on_count++;
        }
    }

    printf("\n%d\n", on_count);

    return 0;
}
