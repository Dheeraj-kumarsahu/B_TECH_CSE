#include <stdio.h>
int main(){
    int arra[3];
    int arr1[5]={1,2,3,4,5};
    int arr3[]={10,20,30};
    arra[0]=10;
    arra[1]=20;
    arra[2]=30;
    printf("Elements of arra: %d %d %d\n", arra[0], arra[1], arra[2]);
    printf("Elements of arr1: %d %d %d %d %d\n", arr1[0], arr1[1], arr1[2], arr1[3], arr1[4]);
    printf("Elements of arr3: %d %d %d\n", arr3[0], arr3[1], arr3[2]);
    return 0;
}