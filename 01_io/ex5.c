#include <stdio.h>

int global_var;
void my_func(); //함수 프로토타입 선언

int main(int argc, char const *argv[])
{

    // 변수 선언: 자료형 변수명
    int num;

    printf("%d\n", num);
    num = 10;

    int n1=10, n2 = 10;

    printf("%d %d\n", n1, n2);

    // 변수의 종류 : 지역변수, 전역변수
    int x = 10;
    {
        int y = 20;
        printf("%d, %d\n", x, y);
    }
    // printf("%d, %d\n", x, y); error


    // 전역변수
    printf("%d\n", global_var);
    my_func(); // 함수 호출
    printf("%d\n", global_var);

    int i=3;
    {
        int i=5;
        printf("%d\n", i);
    }

    // 식별자 규칙
    int score, score2;
    // int 2score;
    int _score;
    // int $score;
    int score;
    int Score;

    

    return 0;
}

void my_func() {
    printf("%d\n", global_var);
    global_var = 10;
}
