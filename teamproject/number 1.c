#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

// 점화식으로 n항까지 출력
void printByRecurrence(int n) {
    int a = 1;     // 첫째항
    printf("점화식 : ");
    for (int i = 1; i <= n; i++) {
        printf("%d ", a);
        a = a + 2;   // 공차 2
    }
    printf("\n");
}

// 일반항으로 n항까지 출력
void printByGeneral(int n) {
    printf("일반항 : ");
    for (int i = 1; i <= n; i++) {
        printf("%d ", 2 * i - 1); // aₙ = 2n - 1
    }
    printf("\n");
}

int main() {
    int n;

    printf("출력할 항의 개수를 입력하세요: ");
    scanf("%d", &n);

    printByRecurrence(n);   // 점화식
    printByGeneral(n);      // 일반항

    return 0;
}
