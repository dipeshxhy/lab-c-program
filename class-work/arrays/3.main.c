// to print n elements of array
#include <stdio.h>
int main()
{
  int arr[100], i, n;
  printf("Enter number of elements in array: ");
  scanf("%d", &n);
  printf("Enter %d elements of array:\n ", n);
  for (i = 0; i < n; i++)
  {
    scanf("%d", &arr[i]);
  }
  printf("The %d elements of array are:\n", n);
  for (i = 0; i < n; i++)
  {
    printf("%d ", arr[i]);
  }
  return 0;
}
