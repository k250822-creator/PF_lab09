#include <stdio.h>

int main() {
    char str[100];
    char *ptr = str;
    int length = 0;
    printf("Enter a string (without spaces): ");
    scanf("%s", str);
    while (*ptr != '\0') {
        length++;
        ptr++; 
    }

    printf("The length of the string is: %d\n", length);

    return 0;
}
