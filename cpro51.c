#include <stdio.h>
#include <ctype.h>

 {
    char str[100];
    int count = 0, i;

    printf("Enter a string: ");
    scanf("%s", str);

    for (i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]);

        if (isalpha(ch)) {
            if (ch != 'a' && ch != 'e' && ch != 'i' && ch != 'o' && ch != 'u') {
                count++;
            
        }
    }

    printf("Consonants count: %d", count);
    return 0;
}