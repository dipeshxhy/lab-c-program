#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
  float p, r, t, ci;
  printf("Enter p,t,r: ");
  scanf("%f%f%f", &p, &t, &r);
  ci = p * pow(1 + (r / 100), t) - p;
  printf("Compound interest is: %f", ci);
  return EXIT_SUCCESS;
}
