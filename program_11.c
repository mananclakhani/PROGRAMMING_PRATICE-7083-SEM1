#include<stdio.h> 
#define SQUARE(x) (x*x) 
int main(void) 
{ 
    int n; 
     
    printf("Enter number: "); 
    scanf("%d",&n); 
    printf("Square = %d",SQUARE(n)); 
     
    return 0;
}
