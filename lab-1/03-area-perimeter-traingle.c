#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
  float a, b, c, s, A, P;
  printf("Enter the length of a, b, c of triangle: ");
  scanf("%f %f %f", &a, &b, &c);
  s = (a + b + c) / 2;
  A = sqrt(s * (s - a) * (s - b) * (s - c));
  P = a + b + c;
  printf("Area of triangle: %.2f\n", A);
  printf("Perimeter of triangle: %.2f\n", P);
  return EXIT_SUCCESS;
}
