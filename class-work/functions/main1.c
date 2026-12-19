// add two number

#include <stdio.h>
int sum(int a, int b);
int main()
{
  int a, b, s1;
  printf("Enter two numbers: ");
  scanf("%d %d", &a, &b);
  s1 = sum(a, b);
  printf("Sum of %d and %d is: %d", a, b, s1);
  return 0;
}

int sum(int a, int b)
{
  return a + b;
}
