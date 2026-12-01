#include <stdio.h>

int main(void){
    int number;//wir deklarieren eine nummer. zum kompilieren gcc -o seq.exe seq.c, falls keine ahnung, ki fragen
    for (number = 30; number >= 5; number--) {
        printf("%d\n", number);
    }
    for (number = 3; number <= 20; number++) {
        printf("%d\n", number);
    }

    return 0;
}