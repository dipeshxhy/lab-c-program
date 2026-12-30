// 4.wap to find the factorial of user given no n using recursive fn

#include<stdio.h>

int fac(int n);

int main(){
int n1, f1=0;
printf("Enter a value of n1\n");
scanf("%d",&n1);
f1 = fac(n1);
printf("The factorial of first %d natural no is %d \n",n1,f1);
return 0;
}

int fac(int n){
  if(n==1){
    return 1;
  }
  else{
    return n*fac(n-1);
  }
}
