// 6. wap to find sum of series

/*

1!+2!+3!+4!+...+n!
*/
#include <stdio.h>
int main()
{
  int n, sum = 0, fac;
  printf("Enter the value of n: \n");
  scanf("%d", &n);
  for (int i = 1; i <= n; i++)
  {
    fac = 1;
    for (int j = 1; j <= i; j++)
    {
      fac *= j;
    }
    sum += fac;
  }
  printf("The sum of the series is %d\n", sum);
  return 0;
}
