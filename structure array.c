#include<stdio.h>

struct student
{
int rollno;
int salery;
char name[100] ;
char address[100];
};
typedef struct student stu ;
int main () {
    stu facebook[100];
    printf("Enter the Employee rollno salery name address:\n");
    for (int i = 0; i<100;i++){
        if (scanf("%d %d %99s %99s",
                  &facebook[i].rollno,
                  &facebook[i].salery,
                  facebook[i].name,
                  facebook[i].address) != 4) {
            return 1;
        }
        printf("Employee: %d %d %s %s\n",
               facebook[i].rollno,
               facebook[i].salery,
               facebook[i].name,
               facebook[i].address);
    }
    return 0;
}


