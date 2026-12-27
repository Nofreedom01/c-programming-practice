#include <stdio.h>

int main(void) {

    double euro;
    double umgerechnet;
    int auswahl;

    printf("Geben Sie bitte einen Geldbetrag in Euro ein: ");
    scanf("%lf", &euro);

    printf("In welche Waehrung soll der Geldbetrag umgerechnet werden?\n");
    printf("1: US Dollar (USD)\n");
    printf("2: Japanische Yen (JPY)\n");
    printf("3: Britische Pfund (GBP)\n");

    scanf("%d", &auswahl);

    switch (auswahl) {

        case 1:
            umgerechnet = euro * 1.11;
            break;

        case 2:
            umgerechnet = euro * 175.8;
            break;

        case 3:
            umgerechnet = euro * 0.84;
            break;

        default:
            printf("Ungueltige Auswahl!\n");
            return 1;
    }

    printf("In der ausgewaehlten Waehrung lautet der Geldbetrag: %.2f\n", umgerechnet);

    return 0;
