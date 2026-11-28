#include <stdio.h>
int add(){
    int a, b;
    printf("Enter 1st  number: ");
    scanf("%d",&a);
    printf("Enter 2nd number: ");
    scanf("%d",&b);
    printf("Sum: %d\n", a + b);
    return 0;
}
int max(){
    int a, b;
    printf("Enter 1st  number: ");
    scanf("%d",&a);
    printf("Enter 2nd number: ");
    scanf("%d",&b);
    printf("Max: %d\n", (a > b) ? a : b);
    return 0;
}
int min(){
    int a, b;
    printf("Enter 1st Number: ");
    scanf("%d",&a);
    printf("Enter 2nd Number: ");
    scanf("%d",&b);
    printf("Min: %d\n", (a < b) ? a : b);
    return 0;
}
int even_odd(int c){
    printf("%d is %s\n", c, (c % 2 == 0) ? "Even" : "Odd");
    return 0;
}
int factorial(int d){
    if(d == 0)
        return 1;
    else
        return d * factorial(d-1);
}

int main(){
    int choice;
    do {
        printf("CLT Toolkit\n");
        printf("1. Add\n");
        printf("2. Max\n");
        printf("3. Min\n");
        printf("4. Even or Odd\n"); 
        printf("5. Factorial\n");
        printf("6. Exit\n");    
    printf("Enter your choice: ");
    scanf("%d", &choice);
    switch (choice){
        case 1:
            {
                add();
            }
            break;
        case 2:
            {
                max();
            }
            break;
        case 3:
            {
                min();
            }
            break;
        case 4:
            {
                int c;
                printf("Enter a number: ");
                scanf("%d", &c);
                even_odd(c);
            }
            break;
        case 5:
            {
                int d;
                printf("Enter a number: ");
                scanf("%d", &d);
                printf("Factorial: %d\n", factorial(d));
            }
            break;
        case 6:
            printf("Exiting the program.\n");
            break;
        default:
            printf("Invalid choice!\n");
    }
}while (choice != 6);
return 0;
}