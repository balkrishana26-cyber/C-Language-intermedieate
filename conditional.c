// #include<stdio.h>
// int main() {
//     int a = 50;
//     if (a >10){
//         printf("We are inside the if\n");
//         printf("a is greater than 10/\n");
//     }
//     if (a%5 == 0) {
//         printf("a is divisible byy 5\n");
//     }
//     // else{
//     //     printf("a is not greater than 10 %d\n",a);
//     // }
//     return 0;
// }

// conditional statements
// #include<stdio.h>
//  int main() {
//      int a = 5;
//      if (a >10){
//          printf("We are inside the if\n");
//          printf("a is greater than 10/\n");
//     }
//     else{
//         printf("your age is not greter than 10 %d\n",a);
//     }
//     return 0;
// }
// relatoional operators

// #include<stdio.h>
//  int main() {
//     if (1) {
//         printf("this will be executed\n");
//     }
//     if (0) {
//         printf("this will not be executed\n");
//     }
//     return 0;
//  }

//logical operators


// #include<stdio.h>
//  int main() {
//     int a =1; int b = 1;
//     printf("the value of a and b is %d\n",a&&b);
//     printf("the value of a or b is %d\n",a||b);
//     printf("the value of not(a)is %d\n",!a);

//     if (a&&b){
//         printf("both are true\n");
//     }
//     return 0;

//  }

// else if lader


// #include<stdio.h>
//  int main() {  
//     int age = 16;
//       if (age>60) {
//          printf("you can drive and you are a senior citizen\n");
//      }
//      else if (age>18) {
//         printf("you can drive a car\n");
//      }
//       else if (age>40) {
//         printf("you can drive a car,and you are elder\n");
//      }
//      else {
//         printf("you can not drive car\n");
//      }
// return 0;
//  }

// #include<stdio.h>
//  int main() {
//     int a = 200;
//     int b = 300;
//     a>b?printf("a is the greater number\n"):printf("b is the greater number\n");
//     return 0;
//  }

#include<stdio.h>
 int main() {
    int a;
    printf("Enter a: ");
    scanf("%d",&a);
    switch(a){
        case 1:
            printf("you entered 1\n");
            break;
        case 2:
            printf("you entered 2\n");
            break;
        case 3:
            printf("you entered 3\n");
            break;
        case 4:
            printf("you entered 4\n");
            break;
        case 5:
            printf("you entered 5\n");
            break;
        default:
            printf("Nothing Matched");
    }
    return 0;
 }