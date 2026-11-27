#include <stdio.h>
#include <string.h>

int main(void) {
    char oyin1[100];
    char oyin2[100];

    printf("Birinchi o'yin nomini kiriting: ");
    fgets(oyin1, sizeof(oyin1), stdin);
    oyin1[strcspn(oyin1, "\n")] = '\0';

    printf("Ikkinchi o'yin nomini kiriting: ");
    fgets(oyin2, sizeof(oyin2), stdin);
    oyin2[strcspn(oyin2, "\n")] = '\0';

    if (strcmp(oyin1, oyin2) == 0) {
        printf("O'yin nomlari bir xil\n");
    } else {
        printf("O'yin nomlari har xil\n");
    }

    return 0;
}
