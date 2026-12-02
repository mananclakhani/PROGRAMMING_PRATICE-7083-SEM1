#include<stdio.h> 
int main(void) 
{ 
    int n,next,first=0,i,second=1; 
     
    printf("Enter a number:"); 
    scanf("%d",&n); 
    for(i =1; i <= n; i++){ 
    next=first+second;; 
    first=second; 
    second=next; 
    printf("\n%d",next); 
    } 
     
    return 0;
}
