// 9. wap to scan a matrix of order r * c and find the sum of each row and each column of a matrix and display it

#include <stdio.h>
int main()
{
  int M[100][100], r, c, i, j, csum, rsum;
  printf("Enter the number of rows (r) and columns (c) of the matrix \n");
  scanf("%d %d", &r, &c);
  printf("Enter the elements of matrix of order %d*%d row-wise \n", r, c);
  for (i = 0; i < r; i++)
  {
    for (j = 0; j < c; j++)
    {
      scanf("%d", &M[i][j]);
    }
  }
  // finding the sum of each row
  for (i = 0; i < r; i++)
  {
    rsum = 0;
    for (j = 0; j < c; j++)
    {
      rsum += M[i][j];
    }
    printf("The sum of row %d is %d \n", i + 1, rsum);
  }
  // finding the sum of each column
  for (i = 0; i < c; i++)
  {
    csum = 0;
    for (j = 0; j < r; j++)
    {
      csum += M[j][i];
    }
    printf("The sum of column %d is %d \n", i + 1, csum);
  }
  return 0;
}
