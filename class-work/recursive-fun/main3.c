// 5! = 5x4x3x2x1
#include<stdio.h>
int fac(int n);
int main(){
int n1, f1;
printf("Enter the value of n1\n");
scanf("%d", &n1);
f1 = fac(n1);
printf("factorial is %d \n", f1);
  return 0;
}
int fac(int n){
  if(n==0 ||n ==1){
    return 1;
  }
  else{
    return n * fac(n-1);
  }
}
