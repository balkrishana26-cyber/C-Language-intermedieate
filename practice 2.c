// C program to calculate the area of a circle

// #include<stdio.h>

// int main(){
//     int radius;
//     printf("Enter the radius of the circle: ");
//     scanf("%d",&radius);
//     float area = 3.14*radius*radius;
//     printf("The area of the circle is %f",area);
//     return 0;
// }


// C program to calculate the volume of a cylinder
// #include </stdio.h>

// int main() {
//     int radius, height;
//     printf("Enter the radius and height of the cylinder:");
//     scanf("%d %d",&radius,&height);
//     float volume = 3.14*radius*radius*height;
//     printf("The volume of the cylinder is the %f",volume);
//     return 0;
// }

// write a program to convert temperature from celsius to fahrenheit

// #include<stdio.h>
// int main (){
//     int celsius,fahrenheit;
//     printf("Enter the temprature in the celsius:");
// scanf("%d",&celsius);
// fahrenheit = 9/5*celsius +32;
// printf("The temprature in fahrenheit is %d",fahrenheit);
// return 0;

// }

// write a program to calculate a simple intrest ;

#include<stdio.h>
int main() {
    int principle ,time;
    float rate;
    printf("Enter the principle, rate and time:");
    scanf("%d %f %d", &principle ,&rate ,&time);
    int simple_intrest = (principle*rate*time)/100;
    printf("The simple intrest is %d",simple_intrest);
    return 0;   
}