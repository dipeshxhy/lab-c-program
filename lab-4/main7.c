// 7. to scan a matrix of order p*q and find the maximum element from that matrix and display it.

#include <stdio.h>
int main()
{
  int M[100][100], p, q, i, j, max;
  printf("Enter the number of rows (p) and columns (q) of the matrix \n");
  scanf("%d %d", &p, &q);
  printf("Enter the elements of matrix of order %d*%d row-wise \n", p, q);
  for (i = 0; i < p; i++)
  {
    for (j = 0; j < q; j++)
    {
      scanf("%d", &M[i][j]);
    }
  }
  max = M[0][0];
  for (i = 0; i < p; i++)
  {
    for (j = 0; j < q; j++)
    {
      if (M[i][j] > max)
      {
        max = M[i][j];
      }
    }
  }
  printf("The maximum element in the matrix is %d \n", max);
  return 0;
}
