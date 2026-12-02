#include<stdio.h> 
int arm(int n) 
{ 
    int t=n,r,s=0; 
    while(n>0) 
    { 
        r=n%10; 
        s=s+r*r*r; 
        n=n/10; 
    } 
    return t==s; 
}
