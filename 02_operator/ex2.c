// 2. 연산자(복합대입, 증감)    
#include <stdio.h>

int main(int argc, char const *argv[])
{
    int a = 10;
    a += 3;
    printf("%d\n", a);
    a -= 3;
    printf("%d\n", a);
    a *= 3;
    printf("%d\n", a);
    a /= 3;
    printf("%d\n", a);
    a %= 3;
    printf("%d\n", a);
    
    a++;
    printf("%d\n", a); // 2

    --a;
    printf("%d\n", a); // 1

    // 수식 내에서 사용 시 주의하기
    int b = ++a;
    printf("%d, %d\n", a, b); // 2, 2

    b = a++;
    printf("%d, %d\n", a, b); // 3, 2
    return 0;
}
