#include<stdio.h>
void use_if_else(){
    int n = 0;
    scanf("%d", &n);
    if (0 == n % 3){
        printf("整除, 余数为0\n");
    }
    else if(1 == n % 3){
        printf("余数为1\n");
    }
    else{
        printf("余数为2\n");
    }
}
void use_switch(){
    int num = 0;
    scanf("%d", &num);
    switch (num % 3){
        case 0:
            printf("余数是0\n");
            break;
        case 1:
            printf("余数是1\n");
            break;
        case 2:
            printf("余数是2\n");
            break;
        default:
            printf("可能是输为负数了\n");
    }
}
int main(){
    // use_if_else();
    use_switch();
    return 0;
}
