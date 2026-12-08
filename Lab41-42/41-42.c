// Experiment with auto, static, register, and extern variables.
#include <stdio.h>

int g = 100;                 // global variable used with extern

void counter(void) {
    auto int a = 0;          // created again on every call
    static int s = 0;        // keeps its value between calls
    a++;
    s++;
    printf("auto = %d, static = %d\n", a, s);
}

int main(void) {
    extern int g;
    register int r = 5;

    counter();
    counter();
    counter();

    printf("register = %d\n", r);
    printf("extern   = %d\n", g);
    return 0;
}