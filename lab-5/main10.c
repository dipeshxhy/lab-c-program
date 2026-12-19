// to convert feat to meter  using function
#include <stdio.h>
float convert(float f);
int main()
{
  float f1, m1;
  printf("Enter the value in feet\n");
  scanf("%f", &f1);
  m1 = convert(f1);
  printf("The value in meter is: %f\n", m1);
  return 0;
}
float convert(float f)
{
  return f * 0.3048;
}
