// // function prototypes

// #include<stdio.h>
// int sum(int , int);

// int sum(int a, int b) {
//     printf("The sum of %d and %d is: %d\n", a, b, a + b);
//     return a + b;
// }

// int main() {
//     int num1, num2;
//     printf("Enter two numbers: ");
//     scanf("%d %d", &num1, &num2);
//     sum(num1, num2);  // function call
//     return 0;
// }




// #include<stdio.h>

// void goodMorning();
// void goodafternoon();
// void goodEvening();

// void goodMorning() {
//     printf("Good Morning!\n");
// }
// void goodafternoon() {
//     printf("Good Afternoon!\n");
// }
// void goodEvening() {
//     printf("Good Evening!\n");
// }
// int main() {
//     goodMorning();
//     goodafternoon(); 
//     goodEvening();
// }



// // int main() {
// //     printf("Good Morning!\n");
// //     goodMorning();
// //     printf("Good Afternoon!\n");
// //     goodafternoon();
// //     printf("Good Evening!\n");
// //     goodEvening();
// //       // Initial call to the function
// //     return 0;
// // }



// #include<stdio.h>
// #include<math.h>

// int main() {
//     printf("The square  of 16 is: %f\n", pow(16, 2));
//     return 0;
// }

#include<stdio.h>

int factourial(int);

int factourial(int n){
    if(n == 0 || n == 1){ // base condition      
         return 1;
    }
    return factourial(n-1) * n;
}

int main() {
    int n;
    scanf("%d",&n);
    printf("the factourial of %d is %d :",n,factourial(n));
    return 0;
}