/*
Problem Statement:
Read the number of students N and then the marks of each student.
Using a for loop with an if-else statement, print PASS if a student's marks are 40 or more, otherwise print FAIL.
At the end, print how many students passed and how many failed.

Input Format:
The first line contains an integer N.
The second line contains N space-separated integers, the marks of the students.

Output Format:
Print N lines in the format:
Student <i>: <PASS or FAIL>
Then print two lines:
Passed = <count>
Failed = <count>

Constraints:
1 <= N <= 100
0 <= marks <= 100
*/

#include <stdio.h>

int main() {
    int n, i, marks;
    int passed = 0;
    int failed = 0;

    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        scanf("%d", &marks);

        if (marks >= 40) {
            printf("Student %d: PASS\n", i);
            passed++;
        } else {
            printf("Student %d: FAIL\n", i);
            failed++;
        }
    }

    printf("Passed = %d\n", passed);
    printf("Failed = %d\n", failed);

    return 0;
}
/*
Problem Statement:
Read an integer N. For every number i from 1 to N, use an else-if ladder to print:
- FizzBuzz if i is divisible by both 3 and 5
- Fizz if i is divisible by 3 only
- Buzz if i is divisible by 5 only
- the number itself otherwise

Input Format:
A single integer N.

Output Format:
Print N lines, one for each number from 1 to N.

Constraints:
1 <= N <= 100
*/

#include <stdio.h>

int main() {
    int n, i;
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        if (i % 3 == 0 && i % 5 == 0) {
            printf("FizzBuzz\n");
        } else if (i % 3 == 0) {
            printf("Fizz\n");
        } else if (i % 5 == 0) {
            printf("Buzz\n");
        } else {
            printf("%d\n", i);
        }
    }

    return 0;
}
