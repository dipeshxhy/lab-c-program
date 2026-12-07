// 7. wap to find the sum of series
/*
x+x^2/2!+x^3/3!+...+x^n/n!
 */

#include <stdio.h>
#include <math.h>
int main()
{
  int n, x;
  float sum = 0, fac;
  printf("Enter the value of x: \n");
  scanf("%d", &x);
  printf("Enter the value of n: \n");
  scanf("%d", &n);
  for (int i = 1; i <= n; i++)
  {
    fac = 1;
    for (int j = 1; j <= i; j++)
    {
      fac *= j;
    }
    sum += pow(x, i) / fac;
  }
  printf("The sum of the series is %f\n", sum);
  return 0;
}
