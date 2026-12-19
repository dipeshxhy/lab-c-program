// add two number

#include <stdio.h>
float degToFh(float c);
int main()
{
  float c1, f1;
  printf("Enter temperature in Celsius: ");
  scanf("%f", &c1);
  f1 = degToFh(c1);
  printf("Temperature in Fahrenheit is: %f", f1);
  return 0;
}

float degToFh(float c)
{
  float fh;
  fh = (c * 1.8) + 32;
  return fh;
}
