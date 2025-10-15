#include <stdio.h>

int main() {
    int n, m, s;

    printf("*Welcome to Jyothiesh Musical World.in*\n");
    printf("Select Your Language:\n");
    printf("1. English\n2. Telugu\n");
    scanf("%d", &n);

    if (n == 1) {
        printf("Sorry, we're currently working on it!\n");
    } else if (n == 2) {
        printf("Select The Movie:\n1. Animal\n2. Salaar\n");
        scanf("%d", &m);

        if (m == 1) {
            printf("Select a song to play:\n1. Ammayi..\n2. Nanna Nuvvu Naa Pranam..\n3. Kashmeeru..\n");
            scanf("%d", &s);

            if (s == 1) {
                printf("Playing 'Ammayi..'\n");
            } else if (s == 2) {
                printf("Playing 'Nanna Nuvvu Naa Pranam..'\n");
            } else if (s == 3) {
                printf("Playing 'Kashmeeru..'\n");
            } else {
                printf("Invalid song selection!\n");
            }
        } else if (m == 2) {
            printf("Select a song to play:\n1. Soorede..\n2. Prathikadhalo..\n3. Sound of Salaar..\n");
            scanf("%d", &s);

            if (s == 1) {
                printf("Playing 'Soorede..'\n");
            } else if (s == 2) {
                printf("Playing 'Prathikadhalo..'\n");
            } else if (s == 3) {
                printf("Playing 'Sound of Salaar..'\n");
            } else {
                printf("Invalid song selection!\n");
            }
        } else {
            printf("Invalid movie selection!\n");
        }
    } else {
        printf("Invalid language selection!\n");
    }

    return 0;
}