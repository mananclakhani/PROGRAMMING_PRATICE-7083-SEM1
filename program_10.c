#include<stdio.h> 
int main(void) 
{ 
    int i, n, sum=0; 
 
     
 
    for(i=1; i<=10; i++) 
    { 
        printf("Enter number %d: ",i); 
        scanf("%d",&n); 
 
        sum=sum+n; 
    } 
 
    printf("\nTotal = %d",sum); 
 
     
    return 0;
}
