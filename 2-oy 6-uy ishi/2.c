#include <stdio.h>
#include <string.h>

int main(void) {
    char matn[200];
    char belgi;

    printf("Matn kiriting: ");
    fgets(matn, sizeof(matn), stdin);
    matn[strcspn(matn, "\n")] = '\0';

    printf("Almashtiruvchi bitta belgini kiriting: ");
    scanf("%c", &belgi);

    for (int i = 0; matn[i] != '\0'; i++) {
        if (matn[i] == 'a') {
            matn[i] = belgi;
        }
    }

    printf("Natija: %s\n", matn);
    return 0;
}
