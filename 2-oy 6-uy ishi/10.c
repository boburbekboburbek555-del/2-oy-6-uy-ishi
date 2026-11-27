#include <stdio.h>
#include <string.h>

int main(void) {
    char ism[100];
    char mashgulot[100];
    char bio[300];

    printf("Ismingizni kiriting: ");
    fgets(ism, sizeof(ism), stdin);
    ism[strcspn(ism, "\n")] = '\0';

    printf("Sevimli mashg'ulotingizni kiriting: ");
    fgets(mashgulot, sizeof(mashgulot), stdin);
    mashgulot[strcspn(mashgulot, "\n")] = '\0';

    strcpy(bio, "Salom! Mening ismim ");
    strcat(bio, ism);
    strcat(bio, ". Men ");
    strcat(bio, mashgulot);
    strcat(bio, " yoqtiraman.");

    printf("%s\n", bio);
    return 0;
}
