// 2+2^2+2 + 2^3+ 2^4+ ... 2^n
#include<stdio.h>
#include<math.h>
int sum(int n);
int main(){
int n1, s1;
printf("Enter the value of n1\n");
scanf("%d", &n1);
s1 = sum(n1);
printf("%d", s1);
  return 0;
}
int sum(int n){
  int s1 = pow(2,n);
  if(n==2){
    return 2;
  }
  else{
    return s1 + sum(n-1);
  }
}
