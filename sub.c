extern int all_files; // main.c에 있는 all_files를 여기서 쓰겠다고(extern) 선언합니다[cite: 49].

void sub(void) {
    all_files = 10;   // 외부의 변수 값을 10으로 바꿉니다[cite: 49].
}