// #include<stdio.h>
// #include<math.h>

// int average(int a, int b, int c);

// int average(int a, int b, int c){
//     return (a+b+c)/3 ;
// }

// int main () {
//     int x, y, z;
//     scanf("%d%d%d", &x, &y, &z);
//     printf("the average is %d", average(x, y, z));
//     return 0;
// }

// find the average of three numbers using function
// #include<stdio.h>
// #include<math.h>
// float average(int a, int b, int c);

// float average(int a, int b, int c) {
//     return (a+b+c)/3.0 ;
// }

// int main () {
//     int x,y,z;
//     scanf("%d%d%d", &x, &y, &z);
//     printf("The average is %.2f",average(x, y, z));
//     return 0;
// }


// #include<stdio.h>
// #include<math.h>

// int celsiusToFahrenheit(int celsius) ;
// int celsiusToFahrenheit(int celsius){

//     return(celsius *9/5)+32;
// }

// int main () {
//     int celsius;
//     scanf("%d",&celsius);
//     printf("The temperature in Fahrenheit is: %d", celsiusToFahrenheit(celsius));
//     return 0;
// }
// convert celsius to fahrenheit using function

// #include<stdio.h>
// #include<math.h>

// float c2f(float c);
// float c2f(float c){
    
//     return (c * 9.0/5.0) + 32;
// }

// int main () {
//     float celsius;
//     scanf("%f",&celsius);
//     printf("The temperature in Fahrenheit is: %.2f", c2f(celsius));
//     return 0;
// }

// #include<stdio.h>
// #include<math.h>

// float force(float);
// float force(float mass){
//     return mass*9.8;
// }

// int main () {
//     float mass;
//     scanf("%f",&mass);
//     printf("The force is: %.2f", force(mass));
//     return 0;
// }

// write a fibonacci series using function

// #include<stdio.h>
// #include<math.h>

// int fibonacci(int n);

// int fibonacci(int n){
//     if (n==2  || n==1){
//         return n-1;
//     }
//     return fibonacci(n-1) + fibonacci(n-2);

// }
// int main() {
//     int n;
//     scanf("%d",&n);
//     printf("The %dth fibonacci number is: %d", n, fibonacci(n));
//     return 0;
// }

// write a n natural number using recursion

#include<stdio.h>
#include<math.h>

int sum_natural(int n);
int sum_natural(int n){
    if(n==1){
        return 1;
    }
    return sum_natural(n-1)+n;
}

int main() {
    printf("The sum of first n natural numbers is: %d", sum_natural(5));
    return 0;
}