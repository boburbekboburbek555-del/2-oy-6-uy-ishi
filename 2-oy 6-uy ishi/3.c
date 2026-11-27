#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char nickname[100];
    int raqamBor = 0;

    printf("Gaming nickname kiriting: ");
    fgets(nickname, sizeof(nickname), stdin);
    nickname[strcspn(nickname, "\n")] = '\0';

    for (int i = 0; nickname[i] != '\0'; i++) {
        if (isdigit((unsigned char)nickname[i])) {
            raqamBor = 1;
            break;
        }
    }

    if (raqamBor) {
        printf("Nickname qabul qilindi\n");
    } else {
        printf("Nickname ichida raqam yo'q\n");
    }

    return 0;
}
