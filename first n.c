// #include<stdio.h>

// int main() {
//     int n = 3;
//     for (int i = 0;i<n;i++){
//         // this loop run 0 to 2
//         // if i = 0---> print i star
//         // if i = 1---> print 3 star
//         // if i = 2---> print 5 star

//         // number of stars = 2*i +1
//         for(int j = 0;j<2*i+1;j++){
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }

// #include<stdio.h>

// int main() {
//     int n = 5;
//     for (int i = 4;i>=0;i--){
//         // this loop run 0 to 2
//         // if i = 0---> print i star
//         // if i = 1---> print 3 star
//         // if i = 2---> print 5 star

//         // if i = 3---> print 7 star
//         // if i = 4---> print 9 star

//         // number of stars = 2*i +1
//         for(int j = 4;j>2*i+1;j--){
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }



#include<stdio.h>

int main() {
    for(int i =5;i>=1;i--){
        for(int j = 1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}






