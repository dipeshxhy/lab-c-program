// 5.wap to find HCF(GCD) of two numbers using recursion.

#include<stdio.h>

int hcf(int a, int b);

int main(){
  int a1, a2, h;
  printf("Enter two numbers:\n");
  scanf("%d %d", &a1, &a2);
  h = hcf(a1, a2);
  printf("The HCF of %d and %d is %d \n", a1, a2, h);
  return 0;
}

int hcf(int a, int b){
  int r = a % b;
  if (r == 0){
    return (b);
  }
  else{
    return(hcf(b,r));
  }
}
