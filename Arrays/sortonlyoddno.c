#include <stdio.h>
int main()
{
    int arr[10],result[10],i,j,n,k=0,key,count = 0;

    printf("enter the number of elements in an array:");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    for(i=0;i<n;i++){
        if(arr[i]%2!=0){
            result[count] = arr[i];
            count++;
        }
    }
    for(i=1;i<count;i++){
        key = result[i];
        for(j=i-1;j>=0;j--){
            if(key > result[j]){
                result[j+1] = result[j];
            }
            else{
                break;
            }
        }
        result[j+1] = key;
    }
    for(i=0;i<n;i++){
        if(arr[i]%2!=0){
            arr[i] = result[k];
            k++;
        }
    }
    printf("the sort only odd numbers in descending order is");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }    
}
