#include <stdio.h>
#include <string.h>

int main(void) {
    char xabar[300];

    printf("Xabar kiriting: ");
    fgets(xabar, sizeof(xabar), stdin);
    xabar[strcspn(xabar, "\n")] = '\0';

    for (int i = 0; xabar[i] != '\0'; i++) {
        if (xabar[i] == 'a') {
            xabar[i] = 'A';
        }
    }

    printf("Natija: %s\n", xabar);
    return 0;
}
