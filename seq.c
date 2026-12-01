#include <stdio.h>

int main(void){
    int number;//wir deklarieren eine nummer. zum kompilieren gcc -o seq.exe seq.c, falls keine ahnung, ki fragen
    for (number = 35; number >= 12; number--) {
        printf("%d\n", number);
    }
    for (number = 5; number <= 30; number++) {
        printf("%d\n", number);
    }

    return 0;
}