// 2. 1^2+2^2+3^2+.....+n^2
#include<stdio.h>
#include<math.h>
int sum(int n);
int main(){
  int n1, s1=0;
  printf("Enter the n1 :\n");
  scanf("%d",&n1);
  s1=sum(n1);
  printf("the sum is %d\n",s1);
  return 0;
}

int sum(int n){
 int s=0;

 int i;
 for(i=1;i<=n;i++){
   s+=pow(i,2);
 }
 return (s);
}
