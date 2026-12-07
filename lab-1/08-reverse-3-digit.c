#include <stdio.h>
#include <stdlib.h>

int main()
{
  int n, reverse = 0, r1, r2, r3;
  printf("Enter a three digit number: ");
  scanf("%d", &n);
  r1 = n % 10;
  n = n / 10;
  r2 = n % 10;
  n = n / 10;
  r3 = n % 10;
  reverse = (r1 * 100) + (r2 * 10) + r3;
  printf("Reverse of the number is: %d", reverse);
  return EXIT_SUCCESS;
}
