// to find simple simple interest using user defined Fn

#include <stdio.h>
float si(float p, float t, float r);

int main()
{
  float p1, t1, r1, si1;
  printf("Enter the p,t,r\n");
  scanf("%f %f %f", &p1, &t1, &r1);
  si1 = si(p1, t1, r1);
  printf("The simple interest is: %f\n", si1);
  return 0;
}
float si(float p, float t, float r)
{
  return (p * t * r) / 100;
}
