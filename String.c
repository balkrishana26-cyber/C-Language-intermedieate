// #include<stdio.h>
// int main () {
//     // char st[] = {'h','e','l','l','o','\0'};// same as next line
//     char st [] = "hello";// this is a string literal and same as above line
//     printf("%s\n",st); // %s is used to print string
//     return 0;
// }

// #include<stdio.h>

// int main () {
//     char st[100];
//     scanf("%s",st);
//     printf("%s\n",st);
//     return 0;
// }

// gets() is used to take input of string with spaces

// #include <stdio.h>

// int main()
// {
//     char st[100];
//     // fgets(st, 100, stdin);// gets() is used to take input of string with spaces use fgets() instead of gets() because gets() is unsafe and can cause buffer overflow
//     gets(st);
//     printf("%s\n", st);
//     return 0;
// }



// puts() is used to print string with spaces

// #include <stdio.h>

// int main()
// {
//     char st[100];
//     // fgets(st, 100, stdin);
//     gets(st);// buffer overflow can happen if the input is more than 100 characters
//     puts(st);
//     printf("hey this is balak bhai ");
//     return 0;
// }


// library and functions for string manipulation


// #include<stdio.h>

// #include<string.h>

// int main () {
//     char st[] = "Hello";


//     printf("the length of string is %d\n",strlen(st));

//     char target[100];
//     strcpy(target,st);
//     printf("%s  %s\n",target,st);
// }




// concatenation of string

// #include<stdio.h>

// #include<string.h>

// int main () {
//     char st1[] = "Hello";
//     char st2[] = " World";
//     strcat(st1,st2);
//     printf("%s\n",st1);
//     printf("%s\n",st2);
//     printf("the length of string is %d\n",strlen(st1));
//     printf("the length of string is %d\n",strlen(st2));
//     printf("the length of string is %d\n",strlen(st1)+strlen(st2));

// }

// comparing two strings

#include<stdio.h>

#include<string.h>

int main () {
    int a = strcmp("balak", "text"); // if a = 0 then both strings are equal, if a < 0 then first string is less than second string, if a > 0 then first string is greater than second string
    printf("the value of a is %d\n",a); // it run according to ascii value of first character of both strings
    int b = strcmp("text", "text"); // if b = 0 then both strings are equal, if b < 0 then first string is less than second string, if b > 0 then first string is greater than second string
    printf("the value of b is %d\n",b); // it run according to ascii value of first character of both strings
    printf("the value of a is %d\n",a);

    return 0;
}