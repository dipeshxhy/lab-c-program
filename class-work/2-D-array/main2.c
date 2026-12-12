// 2-D array initialization and display
#include <stdio.h>
int main()
{
  int a[2][3] = {{1, 2, 3}, {4, 5, 6}}, i, j;
  printf("The elements of matrix are \n");
  for (i = 0; i < 2; i++)
  {
    for (j = 0; j < 3; j++)
    {
      printf("%d\t", a[i][j]);
    }
    printf("\n");
  }
  return 0;
}
