#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

int main(void) {
    char s[10005];

    if (fgets(s, sizeof(s), stdin) == NULL)
        return 0;

    int left = 0;
    int right = (int)strlen(s) - 1;

    while (left < right) {
        while (left < right && !isalnum((unsigned char)s[left]))
            left++;
        while (left < right && !isalnum((unsigned char)s[right]))
            right--;

        if (tolower((unsigned char)s[left]) !=
            tolower((unsigned char)s[right])) {
            printf("false\n");
            return 0;
        }
        left++;
        right--;
    }

    printf("true\n");
    return 0;
}
