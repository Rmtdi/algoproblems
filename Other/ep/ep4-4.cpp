#include <stdio.h>
int main(){
    int n,index;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    index=0;
    for(int i=0;i<n;i++){
        index=(arr[index]<arr[i])?index:i;
    }
    int temp=arr[0];
    arr[0]=arr[index];
    arr[index]=temp;
    index=1;
    for(int i=1;i<n;i++){
        index=(arr[index]>arr[i])?index:i;
    }
    temp=arr[n-1];
    arr[n-1]=arr[index];
    arr[index]=temp;
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}