// wap to find the sum of n-natural no.
#include <stdio.h>
int main()
{
  int n, sum = 0;
  printf("Enter the number of natural numbers to sum: \n");
  scanf("%d", &n);
  for (int i = 1; i <= n; i++)
  {
    sum += i;
  }
  printf("The sum of the first %d natural numbers is %d\n", n, sum);
  return 0;
}
