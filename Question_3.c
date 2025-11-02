#include <stdio.h>
#include <string.h>

#define SIZE 100
char toLowerManual(char ch) {
    if (ch >= 'A' && ch <= 'Z')
        return ch + 32;  
    return ch;
}
int areAnagrams(char str1[], char str2[]) {
    int count[26] = {0};
    int i;
    for (i = 0; str1[i] != '\0'; i++) {
        char ch = toLowerManual(str1[i]);
        if (ch >= 'a' && ch <= 'z')
            count[ch - 'a']++;
    }
    for (i = 0; str2[i] != '\0'; i++) {
        char ch = toLowerManual(str2[i]);
        if (ch >= 'a' && ch <= 'z')
            count[ch - 'a']--;
    }
    for (i = 0; i < 26; i++) {
        if (count[i] != 0)
            return 0; 
    }

    return 1; 
}

int main() {
    char word1[SIZE], word2[SIZE];

    printf("Enter first word: ");
    scanf("%s", word1);

    printf("Enter second word: ");
    scanf("%s", word2);

    if (areAnagrams(word1, word2))
        printf(" The words \"%s\" and \"%s\" are anagrams.\n", word1, word2);
    else
        printf(" The words \"%s\" and \"%s\" are NOT anagrams.\n", word1, word2);

    return 0;
}
