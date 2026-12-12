// to scan a matrix of order 2*3 and find its transpose and display transpose matrix

#include <stdio.h>
int main()
{
  int M[2][3], T[3][2], i, j;
  printf("Enter the elements of matrix of order 2*3 row-wise \n");
  for (i = 0; i < 2; i++)
  {
    for (j = 0; j < 3; j++)
    {
      scanf("%d", &M[i][j]);
    }
  }
  // finding the transpose of the matrix
  for (i = 0; i < 2; i++)
  {
    for (j = 0; j < 3; j++)
    {
      T[j][i] = M[i][j];
    }
  }
  // displaying the transpose matrix
  printf("The transpose matrix of order 3*2 is: \n");
  for (i = 0; i < 3; i++)
  {
    for (j = 0; j < 2; j++)
    {
      printf("%d\t", T[i][j]);
    }
    printf("\n");
  }
  return 0;
}
