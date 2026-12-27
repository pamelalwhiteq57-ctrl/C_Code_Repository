#include<stdio.h>
void demo1(){
        int a = 0;
    scanf("%d", &a);
    if (a % 2 == 0){
        printf("%d 是偶数\n", a);
    }
    else{
        printf("%d 是奇数\n", a);
    }
}
void demo2(){
    int num = 0;
    scanf("%d", &num);
    if (num < 0){
        printf("负数\n");
    }
    else if (num > 0){
        printf("正数\n");
        }
    else{
        printf("0\n");
        }
}
int main(void){
    demo1();
    demo2();
    return 0;
}
