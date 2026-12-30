// 3.x + x^2 + x^3 + ....+x^n
#include<stdio.h>
#include<math.h>
int sum(int n, int x);
int main(){
int n1, s1 =0, x1;
printf("Enter value of n1 and x1 \n");
scanf("%d %d",&n1,&x1);
s1 = sum(n1,x1);
printf("The sum of series is %d \n",s1);
  return 0;
}
int sum(int n, int x){
int i, s=0;
for(i=1;i<n;i++){
  s+=pow(i,x);
}
  return(s);
}
