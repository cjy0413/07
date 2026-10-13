#include <stdio.h>
void f(void);

int i; // 함수들 밖에서 선언된 '전역 변수'입니다. 모든 함수가 이 i를 같이 씁니다!

int main(void) {
    // main 함수에서 i를 0부터 4까지 5번 반복하려고 합니다[cite: 65].
    for (i = 0; i < 5; i++) {
        f();
    }
    return 0;
}

void f(void) {
    // 그런데 f 함수 안에서도 똑같은 전역 변수 i를 건드려버립니다[cite: 65]!
    for (i = 0; i < 10; i++) {
        printf("#");
    }
}