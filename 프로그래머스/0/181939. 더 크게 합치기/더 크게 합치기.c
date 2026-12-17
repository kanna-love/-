#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

int solution(int a, int b) {
    char num1[12];
    char num2[12];

    sprintf(num1, "%d%d", a, b);
    sprintf(num2, "%d%d", b, a);

    int x = atoi(num1);
    int y = atoi(num2);

    return (x > y) ? x : y;
}