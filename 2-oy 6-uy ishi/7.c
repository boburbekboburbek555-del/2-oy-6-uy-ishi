#include <stdio.h>
#include <string.h>

int main(void) {
    char username[100];
    int boshJoyBor = 0;

    printf("Username kiriting: ");
    fgets(username, sizeof(username), stdin);
    username[strcspn(username, "\n")] = '\0';

    for (int i = 0; username[i] != '\0'; i++) {
        if (username[i] == ' ') {
            boshJoyBor = 1;
            break;
        }
    }

    if (strlen(username) >= 5 && !boshJoyBor) {
        printf("Username to'g'ri\n");
    } else {
        printf("Username noto'g'ri\n");
    }

    return 0;
}
