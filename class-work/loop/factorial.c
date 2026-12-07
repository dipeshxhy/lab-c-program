#include <stdio.h>
// factorial of a number
int main()
{
  int i = 1, n, fac = 1;
  printf("Enter a number: ");
  scanf("%d", &n);
  while (i <= n)
  {
    fac *= i;
    i++;
  }
  printf("Factorial of %d is: %d\n", n, fac);

  return 0;
}
