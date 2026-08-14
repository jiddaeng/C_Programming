// 4. 반복문 - do~while문
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(int argc, char const *argv[])
{
    // int menu = 0;

    // printf("1. 라면\n");
    // printf("2. 치킨\n");
    // printf("3. 피자\n");
    // printf("9. 종료\n");

    // int noodle = 0, chicken = 0, pizza = 0;

    // // while (menu != 9) {
    // do {
    //     printf("메뉴 입력 >> ");
    //     scanf("%d", &menu);
    //     switch(menu) {
    //         case 1: 
    //             printf("라면 고름\n"); noodle++; break;
    //         case 2:
    //             printf("치킨 고름\n"); chicken++; break;
    //         case 3:
    //             printf("피자 고름\n"); pizza++; break;
    //         case 9:
    //             printf("라면 %d개, 치킨 %d개, 피자 %d개\n", noodle, chicken, pizza); break;
    //         default:
    //             printf("제대로 고르세요.\n");
    //     }
    // } while (menu!=9);

    // 숫자 맞추기 게임
    int answer, guess, count;
    srand(time(NULL));

    // for (int i=0; i<5; i++) {
    //     answer = rand() % 10 + 1;

    //     printf("%d\n", answer);
    // }

    answer = rand() % 100 + 1;
    count = 0;
    do
    {
        printf("숫자 입력 >> ");
        scanf("%d", &guess);
        if (guess < answer) printf("더 큰 숫자입니다.\n");
        else if (guess > answer) printf("더 작은 숫자입니다.\n");
        else printf("정답입니다.\n");

        count++;
        if (count>=5) {
            printf("%d번 했습니다.\n", count); 
            break;
        }
    } while (guess != answer);
    

    return 0;
}
