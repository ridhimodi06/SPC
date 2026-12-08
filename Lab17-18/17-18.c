// Topic: Write a program to evaluate each of the following equations. (i) V = u + at   (ii) S = ut + 1/2 at^2 (iii) T = 2a + sqrt(b + 9c)   (iv) H = sqrt(b^2 + p^2)
#include <stdio.h>
#include <math.h>

int main(void) {
    float u = 10, a = 2, t = 5;
    float V = u + a * t;
    float S = u * t + 0.5f * a * t * t;
    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);

    float b = 7, c = 1;
    float T = 2 * a + sqrt(b + 9 * c);
    printf("T = %.2f\n", T);

    float p = 4;
    b = 3;
    float H = sqrt(b * b + p * p);
    printf("H = %.2f\n", H);
    return 0;
}