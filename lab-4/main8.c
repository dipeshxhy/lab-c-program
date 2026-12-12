// 8. to scan a square matrix of order 4*4 and find the sum of main diagnol element abd display it

#include <stdio.h>
int main()
{
  int M[4][4], i, j, sum = 0;
  printf("Enter the elements of the 4*4 matrix row-wise \n");
  for (i = 0; i < 4; i++)
  {
    for (j = 0; j < 4; j++)
    {
      scanf("%d", &M[i][j]);
    }
  }
  for (i = 0; i < 4; i++)
  {
    for (j = 0; j < 4; j++)
    {
      if (i == j)
      {
        sum += M[i][j];
      }
    }
  }
  printf("The sum of the main diagonal elements is %d \n", sum);
  return 0;
}
