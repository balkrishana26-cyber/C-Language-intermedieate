// // Multiplication Table
// #include<stdio.h>
// int main() {
//     int n;
//     printf("Enter a number which you want multiplicationtable of :");
//     scanf("%d",&n);
//     for(int i=1;i<=10;i++){
//         printf("%d X %d = %d\n",n,i,n*i);
//     }
//     return 0;
// }

//reverse multiplication table
// #include<stdio.h>
// int main() {
//     printf("Enter the number which you want reverse multiplication table of :");
//     int n;
//     scanf("%d",&n);
//     for(int i =10;i>=1;i--){
//         printf("%d X %d = %d\n",n,i,n*i);
//     }
//     return 0;
// }



// print first sum of 10 natural numbers by using while loop
// #include<stdio.h>
// int main() {
//     int i = 1;
//     int sum = 0;
//     while(i<=10){
//         sum += i;
//         i++;
//         printf("The sum of the first 10 natural numbers is :%d\n",sum);
       
        
//     }
//     return 0;
// }

//print first sum of 10 natural numbers by using for loop
// #include<stdio.h>
// int main () {
//     int i,sum = 0;
//     for(i=1;i<=10;i++){
//         sum = sum + i;
//         printf("The sum of the first 10 natural numbers is :%d\n",sum);
//     }
//     return 0;
// }


// print first sum of 10 natural numbers by using do while loop
// #include<stdio.h>
// int main() {
//     int i =1;
//     int sum = 0;
//     do{
//         sum += i;
//         i++;
//         printf("The sum of the first 10 natural numbers is :%d\n",sum);
//     }while(i<=10);
//     return 0;
// }


// write a program to print the sum of multiplication table of a given number n using while loop
// #include<stdio.h>
// int main() {
//     int n ;
//     printf("Enter the multiplication table which you want to sum\n");
//     scanf("%d",&n);
//     int sum = 0;
//     int i =1;
//     while ( i<=10){
//         sum = sum + (n*i) ;
//         printf("the sum of the multiplication table is %d\n",sum);
//         i++;

//     }
// return 0;
// }


// #include<stdio.h>
// int main() {
// int n;
// printf("Enter the no of multiplication table which you want to print the sum of no\n");
// scanf("%d",&n);
// int sum =0;
// for(int i=1;i<=10;i++){
//     sum = sum + (n*i) ;
    
//     printf("The sum of the table is %d  \n",sum);
// }
// return 0;

// }

// #include <stdio.h>

// int main(void) {
//     int n;

//     printf("Enter the number whose multiplication table you want to sum:\n");
//     scanf("%d", &n);

//     int sum = 0;
//     int i = 1;

//     do {
//         sum += n * i;
//         i++;
//     } while (i <= 10);

//     printf("The sum of the table is %d\n", sum);
//     return 0;
// }



//print the factourial by using the for loop

// #include<stdio.h>
// int main() {
//     int n;
//     printf("Enter the number whose factorial you want to calculate:\n");
//     scanf("%d",&n);
//     int product = 1;
//     for(int i=1;i<=n;i++ ){
//         product = product *i;
//         printf("The factorial of the number is %d\n",product);
//     }
//     return 0;
// }



// #include<stdio.h>
// int main() {
//     int n;
//     printf("Enter the number whose factorial you want to calculate:\n");
//     scanf("%d",&n);
//     int product = 1;
//     int i = 1;
//     while(i<=n){
//         product *= i;
//         i++;
//         printf("The factorial of the number is %d\n",product);
//     }
//     return 0;
// }


// write a program to print the prime numbers

// #include<stdio.h>
// int main() {
//     int n;
//     printf("Enter the range:\n");
//     scanf("%d",&n);
//     int prime  = 1;
//     for(int i=2;i<=n/2;i++){
//         if(n%i==0){
//             prime = 0;
//             break;
//         }
//     }
//     if(prime == 1){
//         printf("The number is prime\n");
//     }
//     else{
//         printf("The number is not prime\n");
//     }
// }


// #include<stdio.h>
// int main() {
//     int l,b;
//     printf("Enter the length and breadth of trhe recytangle:\n");
//     scanf("%d %d",&l,&b);
//     int area = l*b;
//     printf("The atrea of the rectangle is %d\n", area);
//     return 0;
// }

