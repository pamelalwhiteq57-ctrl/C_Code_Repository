#include<stdio.h>
int main(){
    int x = 0;
    scanf("%d", &x);
    while (x){
        printf("%d\n", x % 10);
        x = x / 10;
    }
    return 0;
}
