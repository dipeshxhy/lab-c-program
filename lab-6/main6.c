// 6. wap to print the term of fibonacci series using recursive fn

#include<stdio.h>

int fibo(int n);

int main(){
  int n1;
  printf("Enter the number of terms n1:\n");
  scanf("%d", &n1);
  for (int i = 0; i < n1; i++){
    printf("%d \t", fibo(i));
  }
  printf("\n");
  return 0;
}

int fibo(int n){
  if (n==0){
    return (0);
  }else if(n==1){
    return(1);
  }
  else{
    return(fibo(n-1)+fibo(n-2));
  }
}
