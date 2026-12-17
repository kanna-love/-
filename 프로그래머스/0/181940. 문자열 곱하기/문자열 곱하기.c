#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

char* solution(const char* my_string, int k) {
    // 1. 문자열의 길이 구하기
    int len = strlen(my_string);

    // 2. 결과 문자열을 저장할 메모리 할당
    char* answer = (char*)malloc(len * k + 1);

    // 3. 메모리 할당 실패 확인
    if (answer == NULL) {
        return NULL;
    }

    // 4. 문자열을 k번 반복해서 복사
    for (int i = 0; i < k; i++) {
        for (int j = 0; j < len; j++) {
            answer[i * len + j] = my_string[j];
        }
    }

    // 5. 문자열의 끝 표시
    answer[len * k] = '\0';

    return answer;
}