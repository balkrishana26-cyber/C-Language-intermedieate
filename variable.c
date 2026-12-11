// #include<stdio.h>

// int main() {
//      int a; // Variable declaration
//      a = 10; // Variable initialization
//         printf("The out put of this program is: %d",a);
//     return 0;
// }


//type declaration for instruction
// #include<stdio.h>
// int main () {
//     int i = 10;// variable declaration and initialization
//     int j = i;// Variable initialization
//     // %d is used to print the imnteger value and it is called format specifier
//     // %d is for int,%f is for the float,%c is for the character and the %s is for the string
//     printf("The value of i is %d and the value of the j is %d",i,j);
//     return 0;
// }



// Airthmetic operation in C programming

#include<stdio.h>
int main() {
    int a = 10;
    int b = 3;
    int c = a + b;
    printf("The value of a is %d and the value of b is %d and the sum is %d",a,b,c);
    printf("\nThe value of a is %d and the value of b is %d and the substraction is %d",a,b,a-b);
    printf("\nThe value of a is %d and the value of b is %d and the multiplication is %d",a,b,a*b);
    printf("\n The remainder a and b is %d",a%b);
    printf("\n The division of the a and b is %d",a/b);
    return 0;

    // This does not work for exponentiation  in c
    // int d = a^b;
}