#include<stdio.h>
int main(){
    int key,i,j,n,arr[10];
    printf("enter the number of elements in an array");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=1;i<n;i++){
        key = arr[i];
        for(j=i-1;j>=0;j--){
            if(key < arr[j]){
                arr[j+1] = arr[j];
            }
            else{
                break;
            }
        }
        arr[j+1] = key;
    }
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}
