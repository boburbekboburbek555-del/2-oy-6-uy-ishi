#include <stdio.h>
#include <string.h>

int main(void) {
    char gap[300];
    int boshJoylar = 0;

    printf("Bitta gap kiriting: ");
    fgets(gap, sizeof(gap), stdin);
    gap[strcspn(gap, "\n")] = '\0';

    for (int i = 0; gap[i] != '\0'; i++) {
        if (gap[i] == ' ') {
            boshJoylar++;
        }
    }

    printf("So'zlar soni: %d\n", boshJoylar + 1);
    return 0;
}
