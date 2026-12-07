// 5.wap to find the sum of series
/*
1. x+x^2+x^3+...+x^n
 */

#include <stdio.h>
#include <math.h>
int main()
{
  int n, x, sum = 0;
  printf("Enter the value of x: \n");
  scanf("%d", &x);
  printf("Enter the value of n: \n");
  scanf("%d", &n);
  for (int i = 1; i <= n; i++)
  {
    sum += pow(x, i);
  }
  printf("The sum of the series is %d\n", sum);
  return 0;
}
