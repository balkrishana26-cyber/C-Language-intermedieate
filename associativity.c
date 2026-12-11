#include<stdio.h>
int main() {
    int a = 10;
    int b = 20;
    int c = 30;
    int d = 40;
    int e = 50;
    int f = a + b * c / d - e;
    printf("The value of f is %d",f);
    printf("\nThe value of a is %d",a);
    printf("\nThe value of b is %d",b);
    printf("\nThe value of c is %d",c);
    printf("\nThe value of d is %d",d);
    printf("\nThe value of e is %d",e);
    return 0;
}