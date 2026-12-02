#include<stdio.h> 
int main(void) 
{ 
    int n, temp, rem, rev=0; 
 
     
 
    printf("Enter a number: "); 
    scanf("%d",&n); 
 
    temp=n; 
 
    while(n>0) 
    { 
        rem=n%10; 
        rev=rev*10+rem; 
        n=n/10; 
    } 
 
    if(temp==rev) 
        printf("Number is Palindrome"); 
    else 
        printf("Number is not Palindrome"); 
 
     
    return 0;
}
