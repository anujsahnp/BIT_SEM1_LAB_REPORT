//Write a program that takes a character as input and Displays its ASCII value Converts lowercase to uppercase Converts uppercase to lowercase
#include <stdio.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    printf("ASCII value = %d\n", ch);
    if (ch >= 'a' && ch <= 'z') {
        ch = ch - 32;
        printf("Uppercase = %c\n", ch);
    }
    else if (ch >= 'A' && ch <= 'Z') {
        ch = ch + 32;
        printf("Lowercase = %c\n", ch);
    }
    else {
        printf("Not an alphabet character");
    }

    return 0;
}
