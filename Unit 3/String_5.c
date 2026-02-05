//Program to read full line of code and display the line using formatted output and count total characters and spaces

#include <stdio.h>

int main() {
    char line[100];
    int totalChars = 0, spaces = 0, i = 0;

    printf("Enter a full line of text: ");
    fgets(line, sizeof(line), stdin);

    printf("\nYou entered: %s", line);

    while (line[i] != '\0' && line[i] != '\n') {
        if (line[i] == ' ') {
            spaces++;
        }
        totalChars++;
        i++;
    }

    printf("Total characters (excluding newline): %d\n", totalChars);
    printf("Total spaces: %d\n", spaces);

    return 0;
}