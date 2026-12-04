/*
Problem Statement:
Read the number of students N and their marks. For each student, use an else-if ladder to assign a grade:
- 90 to 100: A+
- 80 to 89: A
- 70 to 79: B
- 60 to 69: C
- 40 to 59: D
- below 40: F
At the end, print how many students got grade A+.

Input Format:
The first line contains an integer N.
The second line contains N space-separated integers, the marks.

Output Format:
Print N lines in the format:
<marks> -> <grade>
Then print one line:
A+ Count = <count>

Constraints:
1 <= N <= 100
0 <= marks <= 100
*/

#include <stdio.h>

int main() {
    int n, i, marks;
    int a_plus_count = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &marks);

        if (marks >= 90) {
            printf("%d -> A+\n", marks);
            a_plus_count++;
        } else if (marks >= 80) {
            printf("%d -> A\n", marks);
        } else if (marks >= 70) {
            printf("%d -> B\n", marks);
        } else if (marks >= 60) {
            printf("%d -> C\n", marks);
        } else if (marks >= 40) {
            printf("%d -> D\n", marks);
        } else {
            printf("%d -> F\n", marks);
        }
    }

    printf("A+ Count = %d\n", a_plus_count);

    return 0;
}
