#include <stdio.h>

int main(void) {
    int arr[5] = {50, 40, 10, 50, 20};
    int nMax = arr[0]; // 첫 번째 값으로 초기화

    for (int i = 1; i < 5; ++i) {
        if (arr[i] > nMax) { // 현재 min보다 작으면 교체
            nMax = arr[i];
        }
    }
    for(int i = 0; i < 5 ; ++i)
        printf("%d\t", arr[i]);
    putchar('\n');
    


    // printf("MIN: %d\n", nMax);  // 최대값 출력

    /*
    nMax = arr[0]; // 첫 번째 값으로 초기화하고 for문
    for (int i = 1; i < 5; ++i) {
        if (arr[i] > nMax) { // 현재 min보다 작으면 교체
            nMax = arr[i];
        }
    }
    */
            
    
    
    return 0;



}
