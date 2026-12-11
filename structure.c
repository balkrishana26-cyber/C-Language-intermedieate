// #include<stdio.h>
// #include<string.h>

// struct employee 
// {
//     int code;
//     float salary;
//     char name[10];
// };

// int main () {
//     struct employee e1,e2;
//     strcpy(e1.name, "Alice");
//     e1.code = 1;
//     e1.salary = 50000.0;

//     strcpy(e2.name, "Bob");
//     e2.code = 2;
//     e2.salary = 60000.0;

//     printf("Employee 1: Name: %s, Code: %d, Salary: %.2f\n", e1.name, e1.code, e1.salary);
//     printf("Employee 2: Name: %s, Code: %d, Salary: %.2f\n", e2.name, e2.code, e2.salary);

//     return 0;
// }





// #include<stdio.h>
// #include<string.h>

// struct employee 
// {
//     int code;
//     float salary;
//     char name[10];
// };

// int main () {
//     struct employee e;
//     printf("Enter employee code, salary, and name: \n");
//     scanf("%d %f %s", &e.code, &e.salary, e.name);
//     printf("Employee: Code=%d, Salary=%.2f, Name=%s\n", e.code, e.salary, e.name);
//     return 0;
// }





// #include<stdio.h>
// #include<string.h>

// struct employee 
// {
//     int code;
//     float salary;
//     char name[100];
// };


// int main () {
//     struct employee e;
//     for(int i = 0; i<10; i++){
//     printf("Enter employee code, salary, and name: \n");
//     scanf("%d %f %s", &e.code, &e.salary, e.name);
//     printf("Employee: Code=%d, Salary=%.2f, Name=%s\n", e.code, e.salary, e.name);
//     }

//     printf("Employee: Code=%d, Salary=%.2f, Name=%s\n", e.code, e.salary, e.name);
//     return 0;
// }




// pointer to structure

// #include<stdio.h>

// struct employee 
// {
//     int code;
//     float salary;
//     char name[100];
// };

// int main () {
//     struct employee e1;
//     e1.code = 45;
//     struct employee *ptr;
//     ptr = &e1;

//     printf("%d",(*ptr).code);
//     printf("%d",ptr->code);// exactly same as (*ptr).code

//     return 0;
// }

// structure to a function


// #include<stdio.h>

// struct employee 
// {
//    int code;
//    int salary;
//    char name[100];
// };

// void show(struct employee e);
// void show(struct employee e){
//     printf("Employee: Code=%d, Salary=%d, Name=%s\n",
//            e.code,
//            e.salary,
//            e.name);
// }


// int main () {
//     struct employee e;
//     printf("Enter employee code, salary, and name:\n");
//     if (scanf("%d %d %99s", &e.code, &e.salary, e.name) != 3) {
//         return 1;
//     }
//     show(e);
//     return 0;
// }



// #include<stdio.h>

//  int main () {
//     typedef int balak ;
//     balak a = 10;
//     printf("%d",a );
//     return 0;
//  }










