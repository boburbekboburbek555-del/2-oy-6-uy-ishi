#include <stdio.h>
#include <string.h>

int main(void) {
    char username[100];

    printf("Instagram username kiriting: ");
    fgets(username, sizeof(username), stdin);
    username[strcspn(username, "\n")] = '\0';

    size_t uzunlik = strlen(username);
    printf("Username uzunligi: %zu\n", uzunlik);

    if (uzunlik > 10) {
        printf("Username uzun\n");
    } else {
        printf("Username qisqa\n");
    }

    return 0;
}
