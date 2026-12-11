// #include<stdio.h>

// int main() {
//     int marks[95];// reserve space to store 95 integers
//     marks[0] = 95;
//     marks[1] = 90;
//     // we can go all the way till marks[94]
//     printf("The marks of student 1 is %d\n",marks[0]);
//     printf("The marks of student 2 is %d\n",marks[1]);
//     return 0;
// }


// #include<stdio.h>

// int main() {
//     int marks[5];
//     printf("enter the marks of 5 students:\n");
//     scanf("%d %d %d %d %d",&marks[0],&marks[1],&marks[2],&marks[3],&marks[4]);
//     printf("The marks of student 1 is %d\n",marks[0]);
//     printf("The marks of student 2 is %d\n",marks[1]);
//     printf("The marks of student 3 is %d\n",marks[2]);
//     printf("The marks of student 4 is %d\n",marks[3]);
//     printf("The marks of student 5 is %d\n",marks[4]);
//     return 0;
// }
// above program can be written in a better way using for loop
// #include<stdio.h>

// int main() {
//     int marks[5];
//     printf("enter the marks of 5 students:\n");
//     printf("The marks of all students are:\n");
//     for(int i = 0; i<5;i++){
//         scanf("%d",&marks[i]);
//     }
//     for(int i = 0; i<5;i++){
//         printf("The marks of student %d is %d\n",i+1,marks[i]);
//     }
//     return 0;
// }
// array of cgpa of students
// #include<stdio.h>

// int main() {
//     int cgpa[] = {9, 8, 7, 6};
//     printf("The cgpa of all students are:\n");

//     for(int i = 0; i<4; i++){
//         printf("The cgpa of student %d is %d\n",i+1,cgpa[i]);
//     }

//     return 0;
// }


// #include<stdio.h>
// //pointer airthmatic using integer pointer 
// int main() {
//     int a = 5;
//     int *ptr = &a;
//     printf("the address of a is %u\n",&a);
//     printf("the address of a is %u\n",ptr);
//     ptr++;
//     printf("the value of ptr is %u\n",ptr);

//     return 0;
// }


// #include<stdio.h>

// int main() {
//     char a = 'A';
//     char *ptr = &a;
//     printf("the address of a is %p\n",(void *)&a);
//     printf("the address of a is %p\n",(void *)ptr);
//     ptr++;
//     printf("the value of ptr is %p\n",(void *)ptr);

//     return 0;
// }

// #include<stdio.h>
// //pointer airthmatic using integer pointer 
// int main() {
//     int marks[5];
//     printf("enter the marks of 5 students:\n");
//     for(int i = 0; i<5;i++){
//         scanf("%d",&marks[i]);
//     }
//     printf("The marks of all students are:\n");
//     for(int i = 0; i<5;i++){
//         printf("The address of marks is %p\n",&marks[i]);
//     }

//     return 0;
// }



// #include<stdio.h>
// int main () {
//     int marks[] = {4,8,9,7};
//     int *ptr = &marks[0];

//     for (int i = 0; i<4 ; i++){
//         printf("the marks of index %d is %d\n",i, marks[i]);
//         printf("The marks of index %d is %d\n",i,*ptr);
//         ptr++;
//     }
// return 0;
// }



// 2D array

#include<stdio.h>

int main () {
    int arr[3][2];

for(int i = 0;i<3;i++){
    for (int j = 0; j<3; j++){
        printf("Enter the value of arr[%d][%d]\n",i,j);
        scanf("%d",&arr[i][j]);
    }
}

// for(int i = 0;i<3;i++){
//     for (int j = 0; j<3; j++){
//         printf("Enter the value of arr[%d][%d] is %d\n",i,j,arr[i][j]);
//     }
// }

for(int i = 0;i<3;i++){
    for (int j = 0; j<3; j++){
        printf("%d ", arr[i][j]);
    }
    printf("\n");
    
}

    return 0;
}