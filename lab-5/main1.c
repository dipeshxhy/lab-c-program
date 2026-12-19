// to scan two matrix of order r1, c1, r2, c2 and perform matrix multiplication if possible and display new multiplication matrix

#include <stdio.h>
int main()
{
  int M1[100][100], M2[100][100], M3[100][100] = {0}, r1, c1, r2, c2;
  printf("Enter values of r1,c1,r2 and c2\n");
  scanf("%d %d %d %d", &r1, &c1, &r2, &c2);
  if (c1 != r2)
  {
    printf("Matrix multiplication cannot be performed\n");
  }
  else
  {

    printf("Enter the elements of first matrix of order %d*%d row-wise\n", r1, c1);
    for (int i = 0; i < r1; i++)
    {
      for (int j = 0; j < c1; j++)
      {
        scanf("%d", &M1[i][j]);
      }
    }
    printf("Enter the elements of second matrix of order %d*%d row-wise\n", r2, c2);
    for (int i = 0; i < r2; i++)
    {
      for (int j = 0; j < c2; j++)
      {
        scanf("%d", &M2[i][j]);
      }
    }
    // performing multiplication
    for (int i = 0; i < r1; i++)
    {
      for (int j = 0; j < c2; j++)
      {
        for (int k = 0; k < c1; k++)
        {
          M3[i][j] += M1[i][k] * M2[k][j];
        }
      }
    }
    printf("The multiplication matrix is:\n");
    for (int i = 0; i < r1; i++)
    {
      for (int j = 0; j < c2; j++)
      {
        printf("%d\t", M3[i][j]);
      }
      printf("\n");
    }
  }
  return 0;
}
