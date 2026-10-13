#include <stdio.h>

static int all_files;      // 전역 변수로 선언합니다.
extern void sub();  // sub라는 함수가 외부(다른 파일)에 있다고 알려줍니다[cite: 49].

int main(void) {
    sub();
    printf("%d\n", all_files); // sub 함수가 다녀간 뒤 변수 값이 어떻게 되었을까요?[cite: 49]
    return 0;
}