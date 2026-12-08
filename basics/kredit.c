#include <stdio.h>

int main (void){
    float netto; 
    int steuer;
    float brutto;
    float produkt;

    printf("Bitte geben sie einen Nettopreis ein:\n");
    scanf("%f", &netto);

    printf("Bitte geben sie einen Steuersatz ein:\n");
    scanf("%d", &steuer);

    if (steuer == 19){
        produkt = netto * 0.19;
        brutto = netto + produkt; //Ich hab vergessen das man das produkt plus das netto rechnet & kein doppel gleich


    } else if (steuer == 7){
        produkt = netto * 0.07; 
        brutto = netto + produkt;

    }
    printf ("Der Bruttopreis beträgt: %.2f\n", brutto);

    return 0;
}
