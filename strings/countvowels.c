#include <stdio.h>
#include <string.h>
int main()
{
    char name[50];
    int i,count = 0;

    printf("enter the string:");
    fgets(name,50,stdin);

    name[strcspn(name,"\n")] = '\0';

    for(i=0;name[i]!='\0';i++){
        if(name[i]=='a' || name[i]=='e' || name[i]=='i' || name[i]=='o' || name[i]=='u'||
           name[i]=='A' || name[i]=='E' || name[i]=='I' || name[i]=='O' || name[i]=='U'){
            count++;
           }
    }
    printf("the number of vowels in the given string is %d",count);
}
