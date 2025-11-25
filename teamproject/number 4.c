#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int x, y;      // 입력 받을 두 수
    int m, n;      
    int r;         // 나머지 저장
    int gcd, lcm;  // 최대공약수, 최소공배수

    printf("두 정수를 입력하세요 (x < y): ");
    scanf("%d %d", &x, &y);

    m = y;   // 큰 수
    n = x;   // 작은 수

    while (1) {
        r = m % n;   // m을 n으로 나눈 나머지

        if (r == 0) {  // 나머지가 0이면 n이 최대공약수
            gcd = n;
            break;
        }

        m = n;   // 아니면 m ← n
        n = r;   // n ← r
    }

    lcm = x * y / gcd;

    printf("최대공약수(GCD): %d\n", gcd);
    printf("최소공배수(LCM): %d\n", lcm);

    return 0;
}
