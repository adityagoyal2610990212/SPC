/*
Problem Statement:
A college is selecting students for the next round of a coding contest.
Write a C program that reads:
- Problems solved: an integer from 0 to 5.
- Total completion time: a positive integer in minutes.
- Penalty count: a non-negative integer.

Rules:
- 5 problems, Time <= 90 and penalties = 0 -> Direct finalist
- 5 problems, any other valid time or penalty count -> Qualified
- 4 problems, Time <= 120 and penalties <= 2 -> Qualified
- 4 problems, either condition fails -> Waitlisted
- 3 problems, penalties = 0 -> Waitlisted
- 3 problems, penalties > 0 -> Not qualified
- 0 to 2 problems, any valid time and penalties -> Not qualified
- Print "Invalid input" if any value is outside its permitted range.
*/

#include <stdio.h>

int main() {
    int solved, time, penalties;

    scanf("%d %d %d", &solved, &time, &penalties);

    if (solved < 0 || solved > 5 || time <= 0 || penalties < 0) {
        printf("Invalid input\n");
    } else if (solved == 5) {
        if (time <= 90 && penalties == 0) {
            printf("Direct finalist\n");
        } else {
            printf("Qualified\n");
        }
    } else if (solved == 4) {
        if (time <= 120 && penalties <= 2) {
            printf("Qualified\n");
        } else {
            printf("Waitlisted\n");
        }
    } else if (solved == 3) {
        if (penalties == 0) {
            printf("Waitlisted\n");
        } else {
            printf("Not qualified\n");
        }
    } else {
        printf("Not qualified\n");
    }

    return 0;
}
