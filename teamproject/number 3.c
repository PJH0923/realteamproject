#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

// 계차수열의 n항까지 출력하는 함수
void math(int n) {
    int a = 1;   // 첫 항 a1 = 1
    int i;

    for (i = 1; i <= n; i++) {
        printf("%d ", a);   // 현재 항 출력
        a = a + i;          // 다음 항 계산: a(n) = a(n-1) + n
    }
}

int main() {
    int n;

    printf("출력할 항의 개수 입력: ");
    scanf("%d", &n);

    math(n);   // 함수 호출 후 출력

    return 0;
}
