// #include<stdio.h>

// int main() {
//     int a = 10;
//     int *p = &a; // p is a pointer to an integer and it stores the address of a
//     char k = 'A';
//     char *d = &k;
//     // printf("The address of a is %u\n",&a);// &a is the address of a  %p is the format specifier for a pointer
//     // printf("The address of a is %p\n",p);// %p is the format specifier for a pointer
//     // printf("The value of a is %d\n",a);
//     // printf("The value of a is %d\n",*p);
//     printf("The address of k is %p\n",d);
//     printf("The value of k is %c\n",*d);
//     // printf("The address of k is %p\n",&*d);
//     return 0;  
// }

// #include<stdio.h>
// int main() {
//     int i = 8;
//     int *j;
//     j = &i;
//     printf("add i = %u\n",&i);
//     printf("add i = %u\n",j);
//     printf("add jn =%u\n",&j);
//     printf("value i = %d\n",i);
//     printf("value i = %d\n",*(&i));
//     printf("value i = %d\n",*j);
//     return 0;

// }



// #include<stdio.h>
// int main () {
//     int i = 6;
//     int *j = &i;
//     int **k = &j;
//     printf("The value of i is %d\n",i);
//     printf("The value of i is %d\n",*(&i));
//     printf("The value of i is %d\n",*j);
//     printf("The value of i is %d\n",**k);
//     printf("The value of i is %d\n",**(&j));
//     return 0;
// }


// #include<stdio.h>


//     int sum(int,int);

//     int sum(int a,int b){
//         a = 6;//sum function can not change the value of x using the a because copy of x is provided to sum in a 
//         return a+b;
// }

// int main (){
//     int x = 1;
//     int y = 6;
//     printf("The sum of 1 and 6 is %d", sum(x,y));
//     return 0;
// }

// #include<stdio.h>

// int sum(int* ,int*);

// int sum (int *a,int*b){
//     *a = 6;
//     return *a + *b;
// }

// int main() {
//     int x = 1,y = 6;
//     printf("The sum of 1 and 6 is %d\n",sum(&x,&y));// sum function can change the value of x using the pointer a because address of x is provided to sum in a
//     printf("The value of x is %d\n",x);
//     printf("The value of y is %d\n",y);
// }



// Swapping of variable and elemants 

#include<stdio.h>

void swap(int* a,int *b);

void swap (int* a ,int* b){
    int temp ;
    temp = *a;
    *a = *b;
    *b = temp;
}
int main() {
    int a = 4,b = 6;
    printf("the value of a is %d and the value of b is %d",a,b);
    printf("the address of a is %u and the address of b is %u",&a,&b);
    swap(&a ,&b);
    printf("the value of a is %d and the value of b is %d",a,b);

    return 0;
}