#include <stdio.h>
#include <stdlib.h>

int main()
{
  float r, h, v, csa, tsa;
  printf("Enter the radius and height of cylinder: ");
  scanf("%f %f", &r, &h);
  v = 3.14 * r * r * h;
  csa = 2 * 3.14 * r * h;
  tsa = 2 * 3.14 * r * (h + r);
  printf("Volume of cylinder: %.2f\n", v);
  printf("Curved surface area of cylinder: %.2f\n", csa);
  printf("Total surface area of cylinder: %.2f\n", tsa);
  return EXIT_SUCCESS;
}
