#include <stdio.h>
#include <stdlib.h>

int main()
{
  int l, b, a, p;
  printf("Enter length and breadth of rectangle: ");
  scanf("%d %d", &l, &b);
  a = l * b;
  p = 2 * (l + b);
  printf("Area of rectangle: %d\n", a);
  printf("Perimeter of rectangle: %d\n", p);
  return EXIT_SUCCESS;
}
