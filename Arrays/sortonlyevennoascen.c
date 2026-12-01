#include <stdio.h>
int main()
{
    int arr[10],result[10],i,j,n,count = 0,temp,k = 0;

    printf("enter the number of elements in an array:");
    scanf("%d",&n);
    
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    for(i=0;i<n;i++){
        if(arr[i]%2==0){
            result[count] = arr[i];
            count++;
        }
    }
    for(i=0;i<count-1;i++){
        for(j=0;j<count-1-i;j++){
            if(result[j]>result[j+1]){
              temp = result[j+1];
              result[j+1] = result[j];
              result[j] = temp;
            }
        }
    }
    for(i=0;i<n;i++){
        if(arr[i]%2==0){
            arr[i] = result[k];
            k++;
        }
    }
    printf("the sorted even numbers only in the array is:");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
