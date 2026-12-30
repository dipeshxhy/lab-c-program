// 7. wap to evaluate X^Y using recursive fun

#include<stdio.h>
#include<math.h>

int power(int x, int y);

int main(){
int x1,y1,result;
  printf("Enter the value of x: ");
  scanf("%d", &x1);
  printf("Enter the value of y: ");
  scanf("%d", &y1);
  result = power(x1, y1);
  printf("%d ^ %d = %d\n", x1, y1, result);
  return 0;
}

int power(int x, int y){
  if(y == 0){
    return 1;
  }else{
    return x * power(x, y-1);
  }
}
