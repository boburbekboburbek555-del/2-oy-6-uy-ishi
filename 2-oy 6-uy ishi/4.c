#include <stdio.h>
#include <string.h>

int main(void) {
    char username[100];
    char teskari[100];

    printf("Username kiriting: ");
    fgets(username, sizeof(username), stdin);
    username[strcspn(username, "\n")] = '\0';

    size_t uzunlik = strlen(username);
    for (size_t i = 0; i < uzunlik; i++) {
        teskari[i] = username[uzunlik - 1 - i];
    }
    teskari[uzunlik] = '\0';

    printf("Username: %s\n", username);
    printf("Teskari username: %s\n", teskari);

    return 0;
}
