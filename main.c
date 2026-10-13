#include <stdio.h>
void sub(void);

int main(void) {
    int i;
    // sub 함수를 총 3번 반복해서 부릅니다[cite: 47].
    for (i = 0; i < 3; i++) {
        sub();
    }
    return 0;
}

void sub(void) {
    int auto_count = 0;          // 일반 지역 변수: 블록에 들어올 때마다 0으로 새로 생성됩니다.
    static int static_count = 0; // 정적 지역 변수: 프로그램 내내 유지되며 값을 계속 기억합니다[cite: 46, 47].
    
    auto_count++;
    static_count++;
    
    printf("auto_count=%d\n", auto_count);
    printf("static_count=%d\n", static_count);
}