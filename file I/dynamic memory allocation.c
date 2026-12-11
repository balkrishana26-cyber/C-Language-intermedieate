// #include<stdio.h>
// #include<stdlib.h>
// int main () {
//     int n;
//     scanf("%d",&n);
//     int *ptr = (int*)malloc(n * sizeof(int));
//     if(ptr == NULL){
//         printf("Memory allocation failed\n");
//         return 1;
//     }
//     for(int i = 0; i < n; i++){
//         scanf("%d", &ptr[i]);
//     }
//     for(int i = 0; i < n; i++){
//         printf("%d ", ptr[i]);
//     }
//     free(ptr);
//     return 0;
// }



// #include<stdio.h>
// #include<stdlib.h>
// int main () {

//     float n = 5;
//     float*ptr;
//     ptr = (float*)malloc(n * sizeof(float));
//     ptr[0] = 1.1;
//     ptr[1] = 2.2;
//     ptr[2] = 3.3;
//     ptr[3] = 4.4;
//     ptr[4] = 5.5;
//     for(int i = 0; i < n; i++){
//         printf("%.2f\n ", ptr[i]);
//     }
//     free(ptr);
//     return 0;
// }



#include<stdio.h>
#include<stdlib.h>
int main () {

    int n = 5;
    int *ptr;
    // scanf("%d",&n);
    ptr = (int*)calloc(n, sizeof(int));
    if(ptr == NULL){
        printf("Memory allocation failed\n");
        return 1;
    }
    for(int i = 0; i < n; i++){
        scanf("%d", &ptr[i]);
    }
    for(int i = 0; i < n; i++){
        printf("%d ", ptr[i]);
    }
    free(ptr);
    n = 10;
    ptr = (int*)realloc(ptr, n * sizeof(int));
    if(ptr == NULL){
        printf("Memory reallocation failed\n");
        return 1;
    }
    printf("\nEnter the numbers:\n");
    for(int i = 0; i < n; i++){
        scanf("%d", &ptr[i]);
    }
    for(int i = 0; i < n; i++){
        printf("%d ", ptr[i]);
    }
    free(ptr);
    // realloc(ptr, n * sizeof(int));// Reallocate memory to a new size
    // free(ptr); // Free the allocated memory
    return 0;
}