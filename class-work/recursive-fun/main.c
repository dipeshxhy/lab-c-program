#include <stdio.h>

int sum(int n);
int main()
{
  int n1, s1;
  printf("Enter the value of n1\n");
  scanf("%d", &n1);
  s1 = sum(n1);
  printf("The value of sum is %d \n", s1);

  return 0;
}
int sum(int n)
{
  if (n == 1)
  {
    return (1);
  }
  else
  {
    return n + sum(n - 1);
  }
}
