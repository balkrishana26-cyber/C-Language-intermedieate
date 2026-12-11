// grading system
// #include<stdio.h>
//  int main() {
//     int marks;
//     printf("Enter your marks\n");
//     scanf("%d",&marks);
//     if(marks>=90 && marks<=100) {
//         printf("you got a grade a\n");
//     }
//     else if(marks>=80 && marks<=90) {
//         printf("you got a grade b\n");
//     }
//     else if(marks>=70 && marks<=80){
//         printf("you got a grade c\n");
//     }
//     else if(marks>=60 && marks<=70){
//         printf("you got a grade d\n");
//     }
//     else{
//         printf("you got a grade f\n");
//     }
//     return 0;
//  }
// #include<stdio.h>
//  int main() {
//     int marks1,marks2,marks3;
//     printf("Enter your marks\n");
//     scanf("%d %d %d",&marks1,&marks2,&marks3);
//     printf("The marks are %d %d %d\n",marks1,marks2,marks3);

//     if(marks1<33 || marks2<33 || marks3<33) {
//         printf("you are failed due too less marks in individual subjects\n");
//     }
//     else if ((marks1+marks2+marks3)/3<40) {
//         printf("you are failed due to less overall percentage\n");
//     }
//     else {
//         printf("you are passed\n");
//     }
//  }

// calculating tax
// #include<stdio.h>
//  int main() {
//     float tax;
//     printf("Enter your income\n");
//     float income;
//     scanf("%f",&income);
//     if (income<250000) {
//         printf("you are not liable to pay tax\n");
//     }
    
//     else if (income>=250000 && income<500000) {
//         tax = 0.05*(income -250000);
//         printf("your tax is %f\n",tax);
//     }
//     else if(income >=500000 && income<=1000000){
//         tax = 0.05*(income -250000)+0.20*(income -250000);
//         printf("your tax is %f\n",tax);
//     }
//     else{
//         tax = 0.05*(income -250000)+0.20*(income -250000)+0.30*(income -250000);
//         printf("your tax is %f\n",tax);
//     }
//  }

// leap year
// #include<stdio.h>
// int main() {
//     int year;
//     printf("Enter the year\n");
//     scanf("%d",&year);
//     if (year%4==0 && year%100!=0 || year%400==0) {
//         printf("the year %d is a leap year\n",year);
//     }
//     else {
//         printf("the year %d is not a leap year\n",year);
//     }
//     return 0;
// }


// // ascii value
// #include<stdio.h>
// int main() {
//     char ch = 'A';
//     printf("the character is %c \n",ch);
//     printf("the ascii value of %c is %d\n",ch,ch);
//     // 97,122
//     if(ch>=97 && ch<=122){
//         printf("the character is a lowercase letter\n");
    
//     }
//     else {
//         printf("This character is not a lowercase letter\n");
//     }
//     return 0;
// }


//write a program to find greatest of four numbers 

#include<stdio.h>
int main() {
    int a,b,c,d;
    printf("Enter four numbers\n");
    scanf("%d %d %d %d",&a,&b,&c,&d);
    if (a>b && a>c && a>d) {
        printf("The greatest no of four no is %d\n",a);
    }
    else if (b>a && b>c && b>d) {
        printf("The greatest no of four no is %d\n",b);
    }
    else if (c>a && c>b && c>d) {
        printf("The greatest no of four no is %d\n",c);
    }
    else {
        printf("The greatest no of four no is %d\n",d);
    }
    return 0;
}