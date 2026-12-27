//fakultaet rechner mit for schleife 

#include <stdio.h>
int main(void) {

float summe = 0.0;
float fakultaet = 1.0;
int n;

printf("Bitte geben Sie eine Zahl ein:\n");
scanf("%d", &n);

for (int k = 0; k <= n; k++) {
    summe = summe + 1.0 / fakultaet;
    fakultaet = fakultaet * (k + 1);
}

printf("e = %.10f\n", summe);
}
