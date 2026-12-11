// wAP to take a string as a input from the user using %c and %s confirm the both are equal

// #include<stdio.h>
// int main () {
//     char st[10];
//     // scanf("%s",st);
//     // printf("%s\n",st);
//     for (int i= 0; i<10; i++){
//     scanf("%c",&st[i]);
//     fflush(stdin); // flush(stdin) is used to clear the input buffer after taking input of a character using %c so that the next character can be taken as input without any issues. It is used to avoid any unwanted characters in the input buffer that may cause issues while taking input of the next character.
//     }

// st[10] = '\0';
// printf("%s\n",st);
//     return 0;
// }



// Write your own version of strlen function from <string.h> library


// #include<stdio.h>
// #include<string.h>

// int main (){ 
//     char str[] = "Hello";
//     int i = 0, count;
//     char c = str[i];
//     while(c != '\0'){
//         c = str[i];
//         i++;
//     }
//     count = i-1;
//     printf("%d",count);
//     return 0;
// }

// #include<stdio.h>
// #include<string.h>

// int main () {
//     char str[100];
//     scanf("%s",str);

//     int count = 0;
//     for(int i = 0; str[i] != '\0'; i++){
//         count++;
//     }
//     printf("the length of string is %d\n",count);

//     // int len = strlen(str);
//     // printf("the length of string is %d\n",len);
//     // return 0;

// }



// #include<stdio.h>
// int my_strlen( const char str[]){
//     int i = 0, count;
//     char c = str[i];
//     while(c != '\0'){
//         c = str[i];
//         i++;
//     }
//     count = i-1;
//     return count;
// }

// int main (void){ 
//     char str[] = "Hello";
//     printf("%d",my_strlen(str));
//     return 0;
// }

// #include <stdio.h>

// int my_strlen(const char str[]) {
//     int count = 0;
//     while (str[count] != '\0') {
//         count++;
//     }
//     return count;
// }

// int main(void) {
//     char str[] = "Hello";
//     printf("%d\n", my_strlen(str));
//     return 0;
// }



// slicing the string 


// #include<stdio.h>

// char* slice (char str[],int m, int n){
//     int i= 0, count;
//     char *ptr1 = &str[m];
//     char *ptr2 = &str[n];

//     str = ptr1;
//     str[n] = '\0';
//     return str;
// }

// int main () {
//     char str[] ="balak bhai";

//     printf("%s",slice( str ,1,9));
//     return 0;
// }




// usning strcpy for the practice

// #include<stdio.h>
// #include<string.h>

// int mystrlen(char str[])
// {
//     int i = 0, count;
//     char c = str[i];
//     while(c != '\0'){
//         c = str[i];
//         i++;
//     }
//     count = i-1;
//     return count;
// }

// void mystrcpy(char target[], char source[])
// {
//     for (int i = 0; i < mystrlen(source); i++)
//     {
//         target[i] = source[i];
//     }
//     target[mystrlen(source)] = '\0'; // Null-terminate the target string
// }

// int main () 
// {
//     char source[] = "Hello, World!";
//     char target[50]; // Ensure the target array is large enough to hold the source string
//     mystrcpy(target, source);
//     printf("Source: %s\n", source);
//     printf("Target: %s\n", target);
//     return 0;
// }

// #include<stdio.h>
// #include<string.h>

// int main () {
//     char str[] = "I am a good boy but when i am emotional then my thinking ability stopped so sorry for that ";
//     // printf("%s",str);
//     for (int i = 0; i < strlen(str) ;i++)
//     {
//         str[i] = str[i] +1;
//     }
//     printf("%s",str);
//     return 0;
// }

// encryption

// #include<stdio.h>
// #include<string.h>

// int main () {
//     char str[] = " J!bn!b!hppe!cpz!cvu!xifo!j!bn!fnpujpobm!uifo!nz!uijoljoh!bcjmjuz!tupqqfe!tp!tpssz!gps!uibu! ";

//     // printf("%s",str);
//     for (int i = 0; i < strlen(str) ;i++)
//     {
//         str[i] = str[i]  -1;
//     }
//     printf("%s",str);
//     return 0;
// }



#include<stdio.h>
#include<string.h>

// int main () {
//     char c = 'z';
//     int count = 0;
//     char str[] = " J!bn!b!hppe!cpz!cvu!xifo!j!bn!fnpujpobm!uifo!nz!uijoljoh!bcjmjuz!tupqqfe!tp!tpssz!gps!uibu! ";

//     // printf("%s",str);
//     for (int i = 0; i < strlen(str) ;i++)
//     {
//        if(str[i] == c) count++;
//     }
//     printf("%d",count);
//     return 0;
// }




// #include<stdio.h>
// #include<string.h>


// int main () {
//     struct employee e1,e2;
//     e1.code = 1;
//     e1.salary = 50000.0;
//     strcpy(e1.name, "Alice");

//     e2.code = 2;
//     e2.salary = 60000.0;
//     strcpy(e2.name, "Bob");

//     printf("Employee 1: Code=%d, Salary=%.2f, Name=%s\n", e1.code, e1.salary, e1.name);
//     printf("Employee 2: Code=%d, Salary=%.2f, Name=%s\n", e2.code, e2.salary, e2.name);

//     return 0;
// }

// int main () {
//     int contains = 0;
//     char c = 'a';
//     char str[] = " balak bhai ";

//     // printf("%s",str);
//     for (int i = 0; i < strlen(str) ;i++)
//     {
//        if( str[i] == c){
//         contains = 1;
//         break ;
//        }
//     }
//     if (contains){
//         printf("yes it contains \n");
//     }
//     else {
//         printf("Does not contain \n");
//     }
//     return 0;
// }