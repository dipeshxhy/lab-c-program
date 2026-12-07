// print 5 elements of array in reverse order
#include <stdio.h>
int main()
{
  int arr[5], i;
  printf("Enter 5 elements of array:\n ");
  for (i = 0; i < 5; i++)
  {
    scanf("%d", &arr[i]);
  }
  printf("The elements of array in reverse order are:\n");
  for (i = 4; i >= 0; i--)
  {
    printf("%d ", arr[i]);
  }
  return 0;
}
