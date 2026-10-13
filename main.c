#include <stdio.h>

int main(void) {
    int i;
    
    // 이 반복문은 5번 실행됩니다.
    for (i = 0; i < 5; i++) {
        int temp = 1; // 블록 '{' 안으로 들어올 때 temp가 새로 '생성'됩니다[cite: 59, 60].
        
        printf("temp = %d\n", temp);
        
        temp++; // temp를 1 증가시켜서 2로 만듭니다[cite: 60].
    } // 블록 '}'을 빠져나가는 순간 temp는 메모리에서 완전히 '소멸'합니다.

    return 0;
}