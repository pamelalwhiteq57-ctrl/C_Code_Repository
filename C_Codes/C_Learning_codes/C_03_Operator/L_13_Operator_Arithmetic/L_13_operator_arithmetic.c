//算数操作符(双目操作符)有:+, -, *, /, %;
#include<stdio.h>
int main(){
    short a = 7;
    float b = 7.0;
    printf("%d\n", a / 2);
    printf("%f\n", b / 2);  // 类型不同时的双目操作, 先进行隐式类型转换
    return 0;
}
