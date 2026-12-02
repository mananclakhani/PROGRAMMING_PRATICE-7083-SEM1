#include<stdio.h> 
int main(void) 
{ 
    int x, y, i, power=1; 
 
     
 
    printf("Enter base X: "); 
    scanf("%d",&x); 
 
    printf("Enter power Y: "); 
    scanf("%d",&y); 
 
    for(i=1; i<=y; i++) 
    { 
        power=power*x; 
    } 
 
    printf("Power = %d",power); 
 
     
    return 0;
}
