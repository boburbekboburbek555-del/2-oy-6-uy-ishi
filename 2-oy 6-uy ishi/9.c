#include <stdio.h>
#include <string.h>

int main(void) {
    char soz[100];
    int sanalgan[100] = {0};

    printf("So'z kiriting: ");
    fgets(soz, sizeof(soz), stdin);
    soz[strcspn(soz, "\n")] = '\0';

    size_t uzunlik = strlen(soz);
    for (size_t i = 0; i < uzunlik; i++) {
        if (sanalgan[i]) {
            continue;
        }

        int soni = 1;
        for (size_t j = i + 1; j < uzunlik; j++) {
            if (soz[i] == soz[j]) {
                soni++;
                sanalgan[j] = 1;
            }
        }

        printf("%c - %d ta\n", soz[i], soni);
    }

    return 0;
}
