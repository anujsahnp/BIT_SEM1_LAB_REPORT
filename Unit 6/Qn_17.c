#include <stdio.h>

int main() {
    char str[100];
    int length = 0, i, isPalindrome = 1;

    printf("Enter a string: ");
    scanf("%s", str);

    // Find length of string manually
    while(str[length] != '\0') {
        length++;
    }

    // Convert to Uppercase 
    for(i = 0; i < length; i++) {
        if(str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32; // ASCII logic
        }
    }
    printf("Uppercase string: %s\n", str);

    // Check for Palindrome
    for(i = 0; i < length / 2; i++) {
        if(str[i] != str[length - 1 - i]) {
            isPalindrome = 0; 
            break;
        }
    }

    if(isPalindrome == 1) {
        printf("The string is a Palindrome.\n");
    } else {
        printf("The string is NOT a Palindrome.\n");
    }

    return 0;
}