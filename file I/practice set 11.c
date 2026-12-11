// #include<stdio.h>
// #include<stdlib.h>

// int main () {
//     int n = 6;
//     int*ptr;
//     ptr = (int*)malloc(n* sizeof(int));
//     for(int i = 0; i<n;i++){
//         scanf("%d",&ptr[i]);
//     }
//     for(int i = 0; i<n;i++){
//         printf("%d ",ptr[i]);
//     }
//     free(ptr);
//     return 0;
// }
// #include<stdio.h>
// #include<stdlib.h>

// int main () {
//     int n = 6;
//     int*ptr;
//     ptr = (int*)calloc(n, sizeof(int));
//     if(ptr == NULL){
//         printf("Memory allocation failed\n");
//         return 1;
//     }
//     for(int i = 0; i<n;i++){
//         scanf("%d",&ptr[i]);
//     }
//     for(int i = 0; i<n;i++){
//         printf("%d ",ptr[i]);
//     }
//     free(ptr);
//     return 0;
// }


// #include<stdio.h>
// #include<stdlib.h>

// int main () {
//     int n = 5;
//     int*ptr;
//     ptr = (int*)malloc(n* sizeof(int));
//     printf("Enter the numbers:\n");
//     for(int i = 0; i<n;i++){
//         scanf("%d",&ptr[i]);
//     }
//     for(int i = 0; i<n;i++){
//         printf("%d ",ptr[i]);
//     }
//     n = 10;
//     ptr = (int*) realloc(ptr,n* sizeof(int));
//     printf("\nEnter the numbers:\n");
//      for(int i = 0; i<n;i++){
//         scanf("%d",&ptr[i]);
//     }
//     for(int i = 0; i<n;i++){
//         printf("%d ",ptr[i]);
//     }
//     free(ptr);
//     return 0;
// }


#include<stdio.h>
#include<stdlib.h>

// int main () {
//     int n = 10;
//     int*ptr;
//     ptr = (int*)malloc(n* sizeof(int));
//     printf("Enter the numbers:\n");
//     for(int i = 0; i<n;i++){
//         ptr[i] = 7*(i+1);
//     }
//     for(int i = 0; i<n;i++){
//         printf("%d ",ptr[i]);
//     }
//     n = 15;
//     ptr = (int*) realloc(ptr,n* sizeof(int));
//     printf("\nEnter the numbers:\n");
//      for(int i = 0; i<n;i++){
//         ptr[i] = 7*(i+1);
//     }
//     for(int i = 0; i<n;i++){
//         printf("%d ",ptr[i]);
//     }
//     free(ptr);
//     return 0;
// }




int main () {
    int n = 10;
    int*ptr;
    ptr = (int*)calloc(n, sizeof(int));
    printf("Enter the numbers:\n");
    for(int i = 0; i<n;i++){
        ptr[i] = 7*(i+1);
    }
    for(int i = 0; i<n;i++){
        printf("%d ",ptr[i]);
    }
    n = 15;
    ptr = (int*) realloc(ptr,n* sizeof(int));
    printf("\nEnter the numbers:\n");
     for(int i = 0; i<n;i++){
        ptr[i] = 7*(i+1);
    }
    for(int i = 0; i<n;i++){
        printf("%d ",ptr[i]);
    }
    free(ptr);
    return 0;
}


