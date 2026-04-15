두 실수를 메모리에 저장하고 함수 Add()에서 더한 후 리턴한 값을 화면체 출력하는 C언어 프로그램을 작성하시오.
#include <stdio.h>

// 두 수를 더하는 함수
double Add(double a, double b) {
    return a + b;
}

int main() {
    double num1 = 1.5, num2 = 2.5;
    double result;

    // 함수 호출
    result = Add(num1, num2);

    // 결과 출력
    printf("합 = %.2lf\n", result);

    return 0;
}
