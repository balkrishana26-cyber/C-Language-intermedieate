// #include<stdio.h>

// int main (){
//     FILE *ptr;
//     ptr = fopen("balak.txt", "r");
//     int num;
//     fscanf(ptr, "%d", &num);
//     printf("The value of num is %d\n", num);
//     return 0;
// }


// if file does not exist then


// #include<stdio.h>

// int main (){
//     FILE *ptr;
//     ptr = fopen("lalak.txt", "r");
//     if(ptr == NULL){
//         printf("the filedoes not exist sorry!");
//     }
//     else {
//     int num;
//     fscanf(ptr, "%d", &num);
//     printf("The value of num is %d\n", num);
//     }
//     fclose(ptr);
//     return 0;
// }
// #include<stdio.h>

// int main (){
//     FILE *fptr;
//     fptr = fopen("balak.txt", "w");
//     if(fptr == NULL){
//         printf("the filedoes not exist sorry!");// existing data will be deleted if file already exists
//     }
//     else {
//     int num = 45;
//     fprintf(fptr, "%d", num);
//     printf("The value of num is %d\n", num);
//     }
//     fclose(fptr);
//     return 0;
// }


// #include<stdio.h>

// int main (){
//     FILE *fptr;
//     fptr = fopen("balak.txt", "a");// existing data will be deleted if file already exists
//     if(fptr == NULL){
//         printf("the filedoes not exist sorry!");// existing data will be deleted if file already exists
//     }
//     else {
//     int num = 45;
//     fprintf(fptr, "%d", num);
//     printf("The value of num is %d\n", num);
//     }
//     fclose(fptr);
//     return 0;
// }


// #include<stdio.h>

// int main (){
//     FILE * ptr;
//     ptr = fopen("balak.txt", "w");
//     // if(fptr == NULL){
//     //     printf("the filedoes not exist sorry!");// existing data will be deleted if file already exists
//     // }
//     // else {
//     // int num = 45;
//     // fprintf(fptr, "%d", num);
//     // printf("The value of num is %d\n", num);
//     // }
//     char c = fgetc(ptr);
//     printf("The value of c is %c\n", c);

//     fputs ("c", ptr);
//     printf("The value of c is %c\n", c);
//     fclose(ptr);
//     return 0;
// }



#include<stdio.h>


int  main () {
    char ch;
    FILE *ptr;
    ptr = fopen("balak.txt", "r");
    while  (1)
    {
        ch = fgetc(ptr);
        printf("%c",ch);

        if(ch == EOF)
        {
            break;
        }

    }
    return 0;
}