#include <stdio.h>

void display(int arr[], int length);

int main(){
    int length;
    printf("Enter the length of the array: ");
    scanf("%d", &length);
    int arr[length];
    for (int i=0; i<length;i++){
        printf("Enter the element %d: ", i+1);
        scanf("%d", &arr[i]);
    }
    display(arr, length);
    return 0;
}
void display(int arr[], int length){
    printf("Elements of the array: ");
    for (int i=0; i<length; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}