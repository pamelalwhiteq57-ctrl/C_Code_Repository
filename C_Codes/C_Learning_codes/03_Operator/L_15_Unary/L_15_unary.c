#include<stdio.h>
int main(){
    short a = 1;
    short b = a ++; // 后置++, 先使用(赋值), 再操作(运算)
    printf("a = %d\nb = %d\n", a, b);
    short c = 10;
    short d = ++ c; // 前置++, 先操作(运算), 再使用(赋值)
    printf("c = %d\nb = %d\n", c, d);
    return 0;
}
