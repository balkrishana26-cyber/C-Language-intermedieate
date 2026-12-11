// // #include<stdio.h>
// // int main() {
// //     int n= 6;
// //     for (int i=0;i<=n;i++) {
// //         printf("%d\n",i);
// //     }
// //     return 0;
// // }

// // #include<stdio.h>
// // int main() {
// //     int n; 
// //     scanf("%d",&n);
// //     for (int i = 0; i<=n; i++){
// //         printf("%d\n",i);

// //     }
// // return 0;
// // }

// // #include<stdio.h>
// // int main() {
// //     int n = 5;
// //     for (int i = n; i>0; i--){
// //         printf("%d\n",i);

// //     }
// // return 0;
// // }

// // #include<stdio.h>
// // int main() {
     
// //     for (int i = 0; i<=15; i++){
// //         if (i == 5){
// //             break;// break statement will terminate the loop when i is equal to 5
// //         }
// //         printf("%d\n",i);

// //     }
// // return 0;
// // }

// #include<stdio.h>
// int main() {
//     for (int i = 0; i<=15; i++){
//         if (i == 5){
//             continue;// continue statement will skip the current iteration when i is equal to 5
//         }
//         printf("%d\n",i);

//     }
// return 0;
// }



#include<stdio.h>
int main() {
    for(int i = 50;i>=0;i--){
        if (i==39){
            continue;
        }
        if (i==30){
            break;
        }
        printf("this is a balak %d\n",i);

    }
}