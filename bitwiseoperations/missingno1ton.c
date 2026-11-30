#include <stdio.h>
int main()
{
  int arr[10],i,x=0,y=0,n;
  printf("enter the n:");
  scanf("%d",&n);

  for(i=1;i<=n;i++){
    x = x ^ i;
  }

  printf("enter the %d elements in an array", n - 1);
  for(i = 0;i < n-1;i++){
    scanf("%d",&arr[i]);
  }

  for(i=0;i<n-1;i++){
    y = y ^ arr[i];
  }

  printf("the missing number between 1 to n comparing with the array is %d", x ^ y);
}
