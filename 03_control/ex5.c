// 5. 반복문 - for문
#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 구구단 출력하기
    // for (int i=2; i<=9; i++) {
    //     for (int j=1; j<=9; j++) {
    //         printf("%2d * %2d = %2d  ", i, j, i*j);
    //     }
    //     printf("\n");
    // }
    // 각 자릿수의 합 출력
    // int num, sum = 0;
    // int temp;
    // scanf("%d", &num);
    // for (; num > 0; num /= 10) {
    //     sum += num % 10;
    // }
    // printf("sum: %d\n", sum);
    
    // 별표 삼각형 출력1
    int n = 5;
    for (int i=1; i<=n; i++) {
        for (int j=0; j<i; j++) {
            printf("*");
        }
        printf("\n");
    }
    
    printf("\n\n\n");
    // 별표 삼각형 출력2
    n = 5;
    for (int i=n; i>=1; i--) {
        for (int j=0; j<i; j++) {
            printf("*");
        }
        printf("\n");
    }

    n = 5;
    for (int i=1; i<=n; i++) {
        for (int s=n-i; s>0; s--) {
            printf(" ");
        }
        for (int j=1; j<=i; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
