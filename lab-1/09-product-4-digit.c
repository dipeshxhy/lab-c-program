#include <stdio.h>
#include <stdlib.h>

int main()
{
  int n, r1, r2, r3, r4, product = 1;

  printf("Enter a four digit number: ");
  scanf("%d", &n);

  r1 = n % 10;
  n = n / 10;

  r2 = n % 10;
  n = n / 10;

  r3 = n % 10;
  n = n / 10;

  r4 = n;

  product = r1 * r2 * r3 * r4;

  printf("Product of 4 digits number is: %d", product);

  return EXIT_SUCCESS;
}
