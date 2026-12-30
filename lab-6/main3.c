// 3. wap to find the sum of n- natural no using recursive fn
#include<stdio.h>

int sum(int n);

int main(){
int n1, s1=0;
printf("Enter a value of n1\n");
scanf("%d",&n1);
s1 = sum(n1);
printf("The sum of first %d natural no is %d \n",n1,s1);
return 0;
}

int sum(int n){
if(n==1){
  return 1;
}
else{
  return n+sum(n-1);
}
}
