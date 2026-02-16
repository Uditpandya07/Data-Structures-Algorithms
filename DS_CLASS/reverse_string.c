#include <stdio.h>
#include <string.h>
#include <ctype.h>

void reverseWord(char str[], int start, int end) {
    char temp;
    while(start < end) {
        temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }
}

int main() {
    char str[1000];
    int i = 0, start = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);  // Use fgets to read spaces

    int len = strlen(str);

    // Remove newline character if exists
    if (str[len - 1] == '\n') {
        str[len - 1] = '\0';
        len--;
    }

    while(i <= len) {
        if(str[i] == ' ' || str[i] == '\0') {
            reverseWord(str, start, i - 1);
            start = i + 1;
        }
        i++;
    }

    printf("Sentence with each word reversed:\n%s\n", str);

    return 0;
}