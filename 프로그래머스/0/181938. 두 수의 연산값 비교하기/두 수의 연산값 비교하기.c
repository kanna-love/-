#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

int solution(int a, int b) {
    char str[12];

    sprintf(str, "%d%d", a, b);

    int num1 = atoi(str);
    int num2 = 2 * a * b;

    int answer = (num1 >= num2) ? num1 : num2;

    return answer;
}