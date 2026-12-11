// #include<stdio.h>
// int main() {
//     int a = 5;
//     int *b = &a;
//     printf("The address of a is %u\n", &a);
//     printf("the value of a is %d\n", a);
//     printf("The address of b is %u\n", &b);
//     printf("The value of b is %d\n", b);
//     printf("The value of a is %d\n", *b);
//     return 0;
// }


// #include<stdio.h>

// int returning_5(int *b){
//     // printf("The address of b is %u\n", &b);
//     printf("The value of b is %d\n",b);
//     printf("The value of *b is %d\n",*b);
//     return 5;
// }
// int main() {
//     int a = 5;
//     int *b = &a;
//     printf("The address of a is %u\n", &a);
//     // printf("the value of a is %d\n", a);
//     // printf("The address of b is %u\n", &b);
//     // printf("The value of b is %d\n", b);
//     // printf("The value of a is %d\n", *b);
//     returning_5(b);
//     return 0;
// }


// #include<stdio.h>

// void change_to_thirty_times(int*);
// void change_to_thirty_times(int* a){
//     *a = *a * 30;
// }
// int main () {
//     int a = 19;
//     printf("The value of a is %d\n",a);
//     change_to_thirty_times(&a);
//     printf("The value of a is %d\n",a);
// }

//write a function to pass the value by refrence
// #include<stdio.h>

// void pass_by_refrence(int*,int*);

// void pass_by_refrence(int*a,int*b){
    
//     *a = *a + 5;
//     *b = *b + 5;
// }

// int main() {
//     int a = 10;
//     int b = 20;
//     printf("The value of a is %d and the value of b is %d\n",a,b);
//     pass_by_refrence(&a,&b);
//     printf("The value of a is %d and the value of b is %d\n",a,b);
//     return 0;
// }
