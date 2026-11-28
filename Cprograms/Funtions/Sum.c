#include <stdio.h>
//Funtion Declaration 
int sum(int a, int b);

int main(){
    //Funtion Call
    printf("Sum of Two Numbers is: %d",sum(5, 10));
    printf("\nSum of Two Numbers is: %d\n",sum(15, 20));
    return 0;
}
//Funtion Definition
int sum(int a , int b){
        return a + b;
    }