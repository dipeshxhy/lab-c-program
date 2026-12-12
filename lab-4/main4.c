// to scan a matrix of order 2 *3 and display it
#include <stdio.h>
int main()
{
  int a[2][3], i, j;
  printf("Enter the elements of matrix of order 2*3 row-wise \n");
  for (i = 0; i < 2; i++)
  {
    for (j = 0; j < 3; j++)
    {
      scanf("%d", &a[i][j]);
    }
  }
  printf("The matrix of order 2*3 is: \n");
  for (i = 0; i < 2; i++)
  {
    for (j = 0; j < 3; j++)
    {
      printf("%d ", a[i][j]);
    }
    printf("\n");
  }
  return 0;
}
