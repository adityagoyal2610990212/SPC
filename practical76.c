/*
Problem Statement:
Write a C program that reads a sentence into a character array and reverses each word in place,
keeping the words in their original order. Words are separated by single spaces.

Input Format:
A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.

Output Format:
The sentence with every word reversed.

Constraints:
1 <= length of sentence <= 200
*/

#include <stdio.h>

int main() {
    char str[205];
    int i = 0;

    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0' && str[i] != '\n') {
        int start = i;

        while (str[i] != ' ' && str[i] != '\0' && str[i] != '\n') {
            i++;
        }

        int left = start;
        int right = i - 1;

        while (left < right) {
            char temp = str[left];
            str[left] = str[right];
            str[right] = temp;
            left++;
            right--;
        }

        if (str[i] == ' ') {
            i++;
        }
    }

    printf("%s", str);

    return 0;
}
