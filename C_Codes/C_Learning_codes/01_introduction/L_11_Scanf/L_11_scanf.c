#include<stdio.h>
int main(){
    // int a;
    // int b;
    // scanf("%d %d", &a, &b);
    // printf("%d", a + b);
    // int n;
    // char ch;
    // scanf("%d%c", &n, &ch);
    // printf("%d %d\n", n, ch);
    // int n;
    // double d;
    // char ch;
    // scanf("%d %lf %c", &n, &d, &ch);
    // printf("%d %.2f %c\n", n, d, ch);
    int a;
    int b;
    scanf("%d%d", &a, &b); // 输入时也必须加,否则读不到第二个%d
    printf("%d\n%d\n", a, b);
    return 0;
}