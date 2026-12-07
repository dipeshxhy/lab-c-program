#include <stdio.h>
#include <stdlib.h>

int main()
{
  int n, p = 1, r1, r2, r3, r4;
  printf("Enter a four digit number: ");
  scanf("%d", &n);
  r1 = n % 10;
  n = n / 10;
  r2 = n % 10;
  n = n / 10;
  r3 = n % 10;
  n = n / 10;
  r4 = n % 10;
  p = r2 * r3;
  printf("Product of second and third digit of %d is: %d", n, p);
  return EXIT_SUCCESS;
}
