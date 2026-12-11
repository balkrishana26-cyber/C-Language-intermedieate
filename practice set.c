// #include <stdio.h>

// int main()
// {
//     int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
//     int *ptr = arr;

//     printf("the value at address %p is %d",ptr+2,*(ptr+2));
//     return 0;
// }

// write a program to print 10 integer value and multiplication table of the 5
// #include<stdio.h>

// int main () {
//     int arr[10];

// for (int i = 0; i<10; i++){
//     arr[i] = 5*(i+1);
// }
// for (int i = 0; i<10; i++){
//     printf("the multiplication of 5 is 5 X %d = %d\n",(i+1),arr[i]);
// }
// return 0;
// }

// #include<stdio.h>

// int main () {
//     int n;
//     scanf("%d",&n);
//     int arr[10];


// for (int i = 0; i<10; i++){
//     arr[i] = n*(i+1);
    
// }
// for (int i = 0; i<10; i++){
//     printf("the multiplication of  %d X %d = %d\n",n,(i+1),arr[i]);
// }
// return 0;

// }


// #include<stdio.h>

// void printArray(int a[], int n){
//     for (int i = 0; i<n; i++)
//     {
//         printf(" %d\n",i,a[i]);
//     }
//     printf("\n");

// }
// void reverse(int arr[], int n){
//     // for i from 0 to n/2
//    // arr[i] arr [n - i -1]
//    int temp ;
//    for(int i = 0; i < n/2 ;i++ ){
//     temp = arr[i];
//     arr[i] = arr[n-i-1];
//     arr[n-i-1] = temp;
//    }
// }

// int main () {
//     int arr [] = {1,2,3,4,5,6};
//     printArray(arr,6);
//     reverse(arr,6);
//     printArray(arr,6);
//     return 0;
// }




//  #include<stdio.h>

//  int count(int a[],int n){
//     int no_of_positive = 0;
//     for (int i = 0; i<n; i++){
//         if (a[i]>0){
//             no_of_positive++;
//         }
//     }
//         return no_of_positive;
//     }
 

//  int main () {
//     int arr[10] = {1,2,3,-4,-5,6,7,-8,9,10};

//     printf("the number of positive integer is %d\n",count(arr,10));
//     return 0; 
//  }



// #include<stdio.h>
// int main () {

//     int arr[3][10];
//     int mul[] = {8,9,10};
//     for (int i = 0;i <3; i++){
//         for (int j =0 ; j<10;j++){
//             arr[i][j] = mul[i]*(j+1);
//             // printf("the value of arr[i][j] is %d\n",i,j,arr[i][j]);

//         } 
//        }
//        for (int i = 0;i <3; i++){
//         for (int j =0 ; j<10;j++){
//             printf("the value of arr[i][j] is %d\n",arr[i][j]);
//         }
//     }
// }





// #include<stdio.h>
// int main () {
//     int n1,n2,n3;
//     scanf("%d %d %d",&n1,&n2,&n3);

//     int arr[3][10];
//     int mul[] = {n1,n2,n3};
//     for (int i = 0;i <3; i++){
//         for (int j =0 ; j<10;j++){
//             arr[i][j] = mul[i]*(j+1);
//             // printf("the value of arr[i][j] is %d\n",i,j,arr[i][j]);

//         } 
//        }
//        for (int i = 0;i <3; i++){
//         for (int j =0 ; j<10;j++){
//             printf("the value of arr[i][j] is %d\n",arr[i][j]);
//         }
//     }
// }




#include<stdio.h>
int main () {
    int arr [2][3][4];
    for (int i = 0; i<2; i++){
        for (int j = 0; j<3; j++){
            for (int k = 0; k<4; k++){
                printf("%p\n",&arr[i][j][k]);
                // printf("Enter the value of arr[%d][%d][%d]\n",i,j,k);
                // scanf("%d",&arr[i][j][k]);
            }
        }
    }

}