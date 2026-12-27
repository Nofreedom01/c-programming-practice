#include <stdio.h>

int main(void) {
    int p = 1;

    for (int i = 0; i < 31; i = i+1) {
        p = p*2;
    }

    printf("%d\n", p);

    return 0;
}
