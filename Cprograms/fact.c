#include <stdio.h>
unsigned long long fact(int n);
int main(){
    printf("Enter a number: ");
    int number;
    scanf("%d", &number);
    printf("Factorial of %d is %llu\n", number, fact(number));
    return 0;
}
unsigned long long fact(int n){
    if(n == 0 || n == 1)
        return 1;
    return n * fact(n - 1);
   printf("Factorial of %d is %llu\n", n, fact(n)); 
}