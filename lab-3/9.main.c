// wap to print the term of series until term value is less than 500
// 1, 8, 27, 64, 125, 216, 343
#include <stdio.h>
#include <math.h>
int main()
{
  int i = 1, term, m;
  printf("Enter the value of term to print series less than 500: \n");
  scanf("%d", &term);
  for (i = 1; i <= term; i++)
  {
    m = pow(i, 3);
    if (m < 500)
    {
      printf("%d\t", m);
    }
  }
  printf("\n");
  return 0;
}
