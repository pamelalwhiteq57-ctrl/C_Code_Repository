// 简单，不写例子快速过:
// >, <, >=, <=, ==, !=
// 多个关系操作符不宜连用
#include<stdio.h>
void conditional_operator(){
    short a = 0;
    short b = 0;
    scanf("%hd\n", &a);
    b = (a > 0 ? 3 : 3);
    printf("%hd\n", b);
}
int main(void){
    conditional_operator();
    return 0;
}
