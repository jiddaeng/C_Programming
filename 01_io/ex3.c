// 3. 필드 옵션을 이용한 출력
#include <stdio.h>

int main(int argc, char const *argv[])
{
    printf("1234567890\n"); 
    printf("%10d", 123); // 10칸 확보, 오른쪽 정렬
    printf("%-10d\n", 123); // 10칸 확보, 왼쪽 정렬

    printf("%.2f\n", 3.14);
    printf("%10.2f\n", 3.14);
    printf("%-10.2f\n", 3.14);

    printf("%.3f\n", 3.141592653589793238); // 짤리면 반올림

    printf("%10s\n", "apple");
    printf("%-10s\n", "apple");
    printf("%10s\n", "가나다"); // 한글 1글자당 3바이트

    // Kor Math Eng Tot Avg
    // 95 96 95 286 95.33

    printf("%5s %5s %5s %5s %5s\n", "Kor", "Math", "Eng", "Tot", "Avg");
    printf("%5d %5d %5d %5d %5.2f\n", 95, 96, 95, 286, 95.33);


    printf("%05d\n", 123);

    return 0;
}
