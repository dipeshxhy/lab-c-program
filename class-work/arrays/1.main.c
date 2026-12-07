#include <stdio.h>
int main()
{
  int arr[10], i;
  printf("Enter 10 elements of array:\n ");
  for (i = 0; i < 10; i++)
  {
    scanf("%d", &arr[i]);
  }
  printf("The elements of array are:\n");
  for (i = 0; i < 10; i++)
  {
    printf("%d ", arr[i]);
  }

  return 0;
}
