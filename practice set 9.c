// #include<stdio.h>

// struct vector {
//     int i;
//     int j;
// };

// int main () {
//     struct vector v = {1,2};
//     printf("The value of vector is %di +%dj",v.i,v.j);
//     return 0;
// }

// #include<stdio.h>

// struct vector {
//     int i;
//     int j;
// };

// struct vector sumVector(struct vector v1, struct vector v2){
//     struct vector v3 = {v1.i + v2.i, v2.j + v1.j};
//     return v3;
// }

// int main () {
//     struct vector v1 = {1,2};
//     struct vector v2 = {9,7};
//     struct vector v3 = sumVector(v1 , v2);

//     printf("The value of vector  v3 is %di +%dj\n",v3.i,v3.j);
//     return 0;
// }

// demonstrate the -> value

// #include<stdio.h>

// typedef struct emp {
//     int salery;
//     float score;
// }employee;

// int main () {
//     employee e1;
//     employee* ptr = &e1;
//     ptr->salery = 56;
//     ptr->score = 45.3;

//     printf("The value of salery is %d and the value of score is %f\n", ptr->salery,ptr->score);
//     return 0;

// }

// create an structure to represent the complex variable

// #include<stdio.h>

// typedef struct c{
//     int real;
//     int imaginary;
// }complex;

// int main () {
//     complex c = {1,2};
//     printf("The value of complex no is %d +i%d",c.real,c.imaginary);
//     return 0;
// }

// #include <stdio.h>

// typedef struct c
// {
//     int real;
//     int imaginary;
// } complex;
// void display(complex c)
// {
//     printf("The value of complex no is %d +%di\n", c.real, c.imaginary);
// }
// int main()
// {
//     complex carr[5];
//     for (int i = 0; i < 5; i++)
//     {
//         printf("Enter the real and imaginary part of the complex number");
//         scanf("%d %d", &carr[i].real, &carr[i].imaginary);
//         display(carr[i]);
//     }
//     // printf("The value of complex no is %d +i%d",c.real,c.imaginary);
//     return 0;
// }




//  create a structure representing a bank account of  a customer What fields did you use and why



#include<stdio.h>
// struct bankacc{
//     int accNo;
//     char name[34];
//     char ifsc[12];
//     float balance;
// };

// int main() {
//     return 0;
// }

// Write a structure capable of storing date .Write a function to comparwe those dates

// DD {
//     int mm;
//     int dd;
//     int yyyy;
// };
// int compare (DD d1, DD d2){
//     if((d1.yyyy == d2.yyyy) && (d1.mm == d2.mm) && (d1.dd == d2.dd)){
//     return 0;
//     }
//     else if (d1.yyyy > d2.yyyy){
//         return 1;
//     }
//      else if (d1.yyyy < d2.yyyy){
//         return -1;
//     }
//     else if (d1.mm > d2.mm){
//         return 1;
//     }
//     else if (d1.mm < d2.mm){
//         return -1;
//     }
//     else if (d1.dd > d2.dd){
//         return 1;
//     }
//     else if (d1.dd < d2.dd){
//         return -1;
//     }
// }
// int main () {
//     DD d1 = {12,4,2004};
//     DD d2 = {11,4,2004};
//     printf("%d",compare (d1,d2));
//     return 0;


// }
typedef struct Date {
    int mm;
    int dd;
    int yyyy;
} DD;
int compare (DD d1, DD d2){
    if((d1.yyyy == d2.yyyy) && (d1.mm == d2.mm) && (d1.dd == d2.dd)){
    return 0;
    }
    else if (d1.yyyy > d2.yyyy){
        return 1;
    }
     else if (d1.yyyy < d2.yyyy){
        return -1;
    }
    else if (d1.mm > d2.mm){
        return 1;
    }
    else if (d1.mm < d2.mm){
        return -1;
    }
    else if (d1.dd > d2.dd){
        return 1;
    }
    else if (d1.dd < d2.dd){
        return -1;
    }
}
int main () {
    DD d1 = {12,4,2004};
    DD d2 = {11,4,2054};
    printf("%d",compare (d1,d2));
    return 0;


}