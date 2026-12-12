// to scan two matrix of order 2*3 and find the summation matrix and display sum

#include <stdio.h>
int main()
{
  int M1[2][3], M2[2][3], M3[2][3] = {0}, i, j;
  printf("Enter the elements of first matrix of order 2*3 row-wise \n");
  for (i = 0; i < 2; i++)
  {
    for (j = 0; j < 3; j++)
    {
      scanf("%d", &M1[i][j]);
    }
  }
  printf("Enter the elements of second matrix of order 2*3 row-wise \n");
  for (i = 0; i < 2; i++)
  {
    for (j = 0; j < 3; j++)
    {
      scanf("%d", &M2[i][j]);
    }
  }
  // finding the summation matrix
  for (i = 0; i < 2; i++)
  {
    for (j = 0; j < 3; j++)
    {
      M3[i][j] = M1[i][j] + M2[i][j];
    }
  }
  // displaying the summation matrix
  printf("The summation matrix of order 2*3 is: \n");
  for (i = 0; i < 2; i++)
  {
    for (j = 0; j < 3; j++)
    {
      printf("%d ", M3[i][j]);
    }
    printf("\n");
  }
  return 0;
}
