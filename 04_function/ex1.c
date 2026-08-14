// 1. 함수 - 기본
#include <stdio.h>
#include <ctype.h>
#include "myheader.h"



int main() {
    // 사칙연산 함수
    printf("%d\n",add(5, 2));       // 7
    printf("%d\n", sub(5, 2));      // 3
    printf("%d\n", mul(5, 2));      //10
    printf("%.1f\n", div(5, 2));    //2.5

    // 입력 문자가 알파벳인지, 숫자인지 판별
    char c;
    printf("문자 입력 => ");
    scanf("%c", &c);

    if (is_alpha(c) == 1) printf("알파벳\n");
    else if (is_number(c) == 1) printf("숫자\n");
    else printf("기타문자\n");

    // 표준 라이브러리 함수
    if (isalpha(c) == 1) printf("알파벳\n");
    else if (isdigit(c) == 1) printf("숫자\n");
    else printf("기타문자\n");


}

int is_alpha(char c) {
    if (c >= 'a' && c <= 'z' || c >= 'A' && c <= 'z') return 1;
    return 0;
}
int is_number(char c) {
    if (c >= '0' && c <= '9') return 1;
    return 0;
}




int add(int a, int b) {
    return a + b;
}
int sub(int a, int b) {
    return a - b;
}
int mul(int a, int b) {
    return a * b;
}
double div(int a, int b) {
    return (double)a / b;
}
