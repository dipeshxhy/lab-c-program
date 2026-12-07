// to find maximum and minimum element in an array
#include <stdio.h>
int main()
{
  int arr[100], i, max, n, min;
  printf("Enter value of n: ");
  scanf("%d", &n);
  printf("Enter %d elements of array:\n ", n);
  for (i = 0; i < n; i++)
  {
    scanf("%d", &arr[i]);
  }
  max = arr[0];
  min = arr[0];
  for (i = 1; i < n; i++)
  {
    if (arr[i] > max)
    {
      max = arr[i];
    }
    if (arr[i] < min)
    {
      min = arr[i];
    }
  }
  printf("The maximum element in the array is: %d\n", max);
  printf("The minimum element in the array is: %d\n", min);
  return 0;
}
