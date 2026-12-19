// to calculate area and perimeter of rectangle using user-defined function
#include <stdio.h>
float area(float l, float b);
float perimeter(float l, float b);
int main()
{
  float l1, b1, area1, perimeter1;
  printf("Enter the length and breadth of rectangle\n");
  scanf("%f %f", &l1, &b1);
  area1 = area(l1, b1);
  perimeter1 = perimeter(l1, b1);
  printf("The area of rectangle is: %f\n", area1);
  printf("The perimeter of rectangle is: %f\n", perimeter1);
  return 0;
}
float area(float l, float b)
{
  return l * b;
}
float perimeter(float l, float b)
{
  return 2 * (l + b);
}
