#include <stdio.h>
int sum(int arr[],int length);
int max(int arr[],int length);
int min(int arr[],int length);
float average(int arr[],int length);
int main(){
    int length;
    printf("Enter The Length Of The Array : ");
    scanf("%d",&length);
    int arr[length];
    printf("Enter The Elements Of The Array : ");
    for(int i=0;i<length;i++){
        scanf("%d",&arr[i]);
    }
    printf("Elements Of The Array : ");
    for(int i=0;i<length;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
    printf("Sum: %d\n", sum(arr, length));
    printf("Maximum: %d\n", max(arr, length));
    printf("Minimum: %d\n", min(arr, length));
    printf("Average: %.2f\n", average(arr, length));
}

int sum(int arr[],int length){
    int sum=0;
    for(int i=0;i<length;i++){
        sum+=arr[i];
    }
    return sum;
}
int max(int arr[],int length){
    int max=arr[0];
    for(int i=1;i<length;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    return max;
}           

int min (int arr[],int length){
    int min=arr[0];
    for(int i=1;i<length;i++){
        if(arr[i]<min){
            min=arr[i];
        }
    }
    return min;
}
float average(int arr[],int length){
    int sum=0;
    for(int i=0;i<length;i++){
        sum+=arr[i];
    }
    return (float)sum/length;
} 
