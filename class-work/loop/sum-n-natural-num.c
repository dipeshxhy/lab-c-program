#include <stdio.h>
int main()
{
  int i, sum = 0;
  for (i = 1; i <= 20; i++)
  {
    sum += i;
  }
  printf("Sum of numbers from 1 to 20 is: %d\n", sum);

  return 0;
}
