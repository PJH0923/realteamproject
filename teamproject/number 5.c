#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int main() {
    double x;     // 입력 실수
    int n;        // 반올림할 자릿수
    double k;     // 10^n 값 저장
    double result;

    printf("입력 실수: ");
    scanf("%lf", &x);

    printf("반올림할 자릿수: ");
    scanf("%d", &n);

    k = pow(10, n);               // 10의 n제곱
    result = (int)(x * k + 0.5);  // 정수로 반올림
    result = result / k;          // 다시 10^n으로 나눔

    printf("반올림 결과: %.10g\n", result);

    return 0;
}