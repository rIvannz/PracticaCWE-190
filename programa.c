#include <stdio.h>
#include <limits.h>
int main() {
    int i;
    unsigned int j;
    unsigned short u;
    char cresult, c1, c2;

    // Ejemplo 1
    printf("Ejemplo 1\n");
    i = INT_MAX;
    printf("i = %d\n", i);
    i++;
    printf("i = %d\n", i);

    j = UINT_MAX;
    printf("j = %u\n", j);
    j++;
    printf("j = %u\n", j);

    // Ejemplo 2
    printf("\nEjemplo 2\n");
    i = -1;
    u = i;
    printf("i = %d\n", i);
    printf("u = %hu\n", u);

    // Ejemplo 3
    printf("\nEjemplo 3\n");
    c1 = 100;
    c2 = 27;
    cresult = c1 + c2;
    printf("c = %d\n", cresult);

    c1 = 100;
    c2 = 28;
    cresult = c1 + c2;
    printf("c = %d\n", cresult);

    return 0;
}