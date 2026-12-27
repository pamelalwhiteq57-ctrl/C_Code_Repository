#include<stdio.h>
int main(void){
    int x = 0;
    int times = 0;
    scanf("%d", &x);
    do{
        x /= 10;
        times += 1;
    }
    while (x);
    printf("这个数有 %d 位数\n", times);
    return 0;
}
