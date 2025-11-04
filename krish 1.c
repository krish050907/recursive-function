#include<stdio.h>
int factorial(int n){
if(n==0)
return 1;
else
return n*factorial(n-1);
}
void main(){
int n;
printf("enter a number:");
scanf("%d",&n);
printf("factorial of %d=%d\n",n,factorial(n));
}
