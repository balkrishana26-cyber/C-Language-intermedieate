// while loop
// #include<stdio.h>
// int main() {
//     int i = 1;
//     while (i<=10) {
//         printf("Happy New Year, advance me laxman bhai\n");
//         printf("Happy New Year advance me jay bhai\n");
//         i++;
//     }
// }

// #include<stdio.h>
// int main() {
//     int i = 1;
//     printf("the value of i before the loop is %d\n",i);
//     while (i<=10) {
//         printf("the value of i is %d\n",i);
//         i++;
//     }
//     printf("the value of i after the loop is %d\n",i);
//     printf("loop ended\n");
// return 0;
// }
//infinite loop
// #include<stdio.h>
// int main() {
//     int i = 1;
//     printf("the value of i before the loop is %d\n",i);
//     while (2<=10) {
//         printf("the value of i is %d\n",i);
//         i++;
//     }
//     printf("the value of i after the loop is %d\n",i);
//     printf("loop ended\n");
// return 0;
// }


// WAP to print natural numbers from 10 to 20 when initial loop counter is initialized to 0

#include<stdio.h>
int main() {
    int i = 0;
    while (i<=20) {
        if (i>=10) {
            printf("%d\n",i);
        }
        i++;
    }
}


// i++ print i first and then increment i (Post-increment)
// ++i incriment i first and then print i (Pre -increment)