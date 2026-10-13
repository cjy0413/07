#include <stdio.h>

int main(void) {
    int flag = 1;
    int y; // y의 범위를 전체 함수로 넓혀줍니다(위로 끌어올림)[cite: 58].
    
    while(flag != 0) {
        y = 3;
        flag = 0;
    }
    
    y = 4; // 이제 에러 없이 y에 4가 잘 들어갑니다![cite: 58]
    
    printf("y의 최종 값은 %d입니다.\n", y);
    
    return 0;
}