// add two number

#include <stdio.h>
#include <math.h>
float volume(float r, float h);
int main()
{
  float r, h, v;
  printf("Enter radius and height of the cylinder: ");
  scanf("%f %f", &r, &h);
  v = volume(r, h);
  printf("Volume of the cylinder is: %f", v);
  return 0;
}

float volume(float r, float h)
{
  float v;
  v = 3.14 * pow(r, 2) * h;
  return v;
}
