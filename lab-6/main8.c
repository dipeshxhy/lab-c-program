// 8.wap to find sum of series using recursive function
// 2 + 2^2+2^3+....+2^n

#include<stdio.h>
#include<math.h>

int sum(int n);

int main(){
int n1,s1;
printf("Enter the value of n1 : ");
scanf("%d",&n1);
s1 = sum(n1);
printf("The sum of series is %d\n",s1);
return 0;
}

int sum(int n){
  if(n == 1){
    return 2;
  }else{
    return pow(2,n) + sum(n-1);
  }
}
