#include<stdio.h>
void demo1(){
    int i = 0;
    for (i = 1; i <= 10; ++i){
        printf("%d ", i);
    }
}
void cal_whole_triple(){
    int x = 0;
    int total = 0;
    for (x = 3; x <= 100; x += 3){
            total += x;
    }
    printf("100内3倍数的数总值为: %d\n", total);
}
int main(void){
    demo1();
    printf("\n");
    cal_whole_triple();
    return 0;
}
