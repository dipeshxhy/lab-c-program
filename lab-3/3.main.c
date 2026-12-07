// 3. wap to find factorial of a user-given no. n

#include <stdio.h>
int main()
{
  int n, fac = 1;
  printf("Enter a number to find its factorial: \n");
  scanf("%d", &n);
  for (int i = 1; i <= n; i++)
  {
    fac *= i;
  }
  printf("The factorial of %d is %d\n", n, fac);
  return 0;
}
