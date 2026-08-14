// 1. 기본 출력



#include <stdio.h>

int main(int argc, char const *argv[])
{
    printf("1310\n안지호\n"); 

    // gcc 컴파일 명령
    // gcc -c ex1.c : 컴파일
    // gcc ex1.o -o ex1 : 링크
    // gcc ex1.c -o ex1 : 빌드

    printf("12345678901234567890\n");
    printf("a\tb\tc\n");
    printf("aa\tbb\tcc\n");

    printf("학번 : \'1310\'\n");                
    printf("이름 : \"안지호\"\n");

    /*  학번: \1310\  */
    printf("학번 : \\1310\\\n");
    int a = 10;
    printf("%p", &a);
    return 0;
}
