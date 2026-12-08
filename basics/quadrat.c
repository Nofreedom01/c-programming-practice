#include <stdio.h>

int main(void) {
    int breite, hoehe, flaeche;
    int quadrat;

    printf("Bitte geben Sie die Breite ein:\n");
    scanf("%d", &breite);
    printf("Bitte geben Sie die Hoehe ein:\n");
    scanf("%d", &hoehe);

    flaeche = breite * hoehe;

    printf("Die Flaeche des Rechtecks beträgt: %d\n", flaeche);

    if (breite == hoehe) {
        quadrat = 1;
        printf("Es handelt sich um ein Quadrat.\n");
    } else {
        quadrat = 0;
        printf("Es handelt sich nicht um ein Quadrat.\n");
    }

    return 0;
}
