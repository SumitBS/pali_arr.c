#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];
    size_t len;
    int i, flag = 1;

    if (fgets(str, sizeof str, stdin) == NULL) {
        return 1;
    }
    len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[--len] = '\0';
    }

    for (i = 0; i < (int)(len / 2); i++) {
        if (str[i] != str[len - i - 1]) {
            flag = 0;
            break;
        }
    }

    if (flag) {
        printf("palindrome\n");
    } else {
        printf("not palindrome\n");
    }

    return 0;
}