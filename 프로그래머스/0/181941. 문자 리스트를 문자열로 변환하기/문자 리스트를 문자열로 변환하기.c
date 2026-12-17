#include <stdlib.h>

char* solution(const char* arr[], size_t arr_len) {
    // 1. 결과 문자열을 저장할 메모리 할당
    char* answer = (char*)malloc(arr_len + 1);

    // 2. 메모리 할당 실패 확인
    if (answer == NULL) {
        return NULL;
    }

    // 3. 배열에 있는 문자들을 순서대로 복사
    for (size_t i = 0; i < arr_len; i++) {
        answer[i] = arr[i][0];
    }

    // 4. 문자열의 끝을 표시
    answer[arr_len] = '\0';

    return answer;
}