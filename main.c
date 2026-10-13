#include <stdio.h>

int inc(int counter);

int main(void) {
    int i = 10;
    
    printf("함수 호출전 i=%d\n", i);
    inc(i); // 함수에 i 값을 넘겨줍니다.
    printf("함수 호출후 i=%d\n", i);
    
    return 0;
}

// 매개변수 counter는 이 함수 내에서만 쓰이는 지역 변수입니다.
int inc(int counter) {
    counter++; // 값을 1 증가시킵니다[cite: 62].
    return counter;
} // 함수가 종료되면 counter는 메모리에서 소멸합니다[cite: 61].