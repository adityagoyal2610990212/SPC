/*
Problem Statement:
Write a C program that reads a line of text (which may contain spaces) into a character array
and counts the number of vowels, consonants, digits and spaces in it.
Treat uppercase and lowercase letters the same. Ignore all other characters.

Input Format: A single line of text.
Output Format:
Four lines, exactly in this form:
Vowels: <count>
Consonants: <count>
Digits: <count>
Spaces: <count>
Constraints: 1 <= length of line <= 200
*/

#include <stdio.h>

int main() {
    char str[205];
    int vowels = 0, consonants = 0, digits = 0, spaces = 0;
    int i;

    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++) {
        char ch = str[i];

        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            vowels++;
        } else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            consonants++;
        } else if (ch >= '0' && ch <= '9') {
            digits++;
        } else if (ch == ' ') {
            spaces++;
        }
    }

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);

    return 0;
}
