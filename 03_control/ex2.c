// 2. 조건문 - switch~case문
#include <stdio.h>

int main(int argc, char const *argv[])
{
    int score = 90;
    char grade;

    switch(score/10) {
    case 10:
    case 9 :
        grade = 'A'; break;
    case 8 :
        grade = 'B'; break;
    case 7 :
        grade = 'C'; break;
    case 6 :
        grade = 'D'; break;
    default :
        grade = 'F';
    }

    printf("%d, %c", score, grade);

    // 사칙 연산
    char op;
    int op1, op2, result;

    printf("연산식 입력(2 + 3) => ");
    scanf("%d %c %d", &op1, &op, &op2);

    switch (op) {
    case '+' :
        result = op1 + op2;
        break;
    case '-' :
        result = op1 - op2;
        break;
    case '*' :
        result = op1 * op2;
        break;
    case '/' :
        result = op1 / op2;
        break;
    default :
        printf("뭔가 이상함. 사칙연산 기호가 잘못 된 듯");
    }

    // 메뉴 선택
    int menu;

    printf("1. 라면\n");
    printf("2. 치킨\n");
    printf("3. 삼겹살\n");
    scanf("%d", &menu);
    


    return 0;
}
