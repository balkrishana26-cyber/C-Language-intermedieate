// #include<stdio.h>

// int main () {
//     FILE *fptr;
//     int num1,num2 ,num3;
//     fptr = fopen("file.txt","r");
//     fscanf(fptr,"%d %d %d",&num1,&num2,&num3);
//     printf("The numbers are: %d %d %d \n",num1,num2,num3); 
//     fclose(fptr);
//     return 0;
// }



// #include<stdio.h>

// int main () {
//     FILE *fptr;
//     int num = 4;
//     fptr = fopen("file.txt","w");
    
//     for(int i = 0; i<10;i++){
//         fprintf(fptr,"%d\n",num*(1+i));
//     }
//     fclose(fptr);
//     return 0;
// }



#include<stdio.h>

int main () {
    FILE*ptr;
    char name1[34] ,name2[34];
    int salery1,salery2;
    ptr = fopen("file.txt","w");

    printf("Enter the name of employee 1:");
    scanf("%s",name1);
    printf("Enter the salery of employee 1:");
    scanf("%d",&salery1);

    printf("Enter the name of employee 2:");
    scanf("%s",name2);
    printf("Enter the salery of employee 2:");
    scanf("%d",&salery2);

    // fclose(ptr);

    fprintf(ptr,"%s %d\n",name1,salery1);
    fprintf(ptr,"%s %d\n",name2,salery2);

    return 0;


}