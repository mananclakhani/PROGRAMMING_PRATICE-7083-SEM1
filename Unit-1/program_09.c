#include<stdio.h> 
int main(void) 
{ 
    int a; 
     
    printf("Enter a number:"); 
    scanf("%d",&a); 
    if (a%2==0) 
    { 
        printf("It's even"); 
    } 
    else 
    { 
        printf("It's odd"); 
    } 
     
    return 0;
}
