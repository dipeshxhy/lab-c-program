#include <stdio.h>

int main()
{
  int arr[100], i, n, j, temp;
  printf("Enter value of n \n");
  scanf("%d", &n);
  printf("Enter %d elements of array:\n ", n);
  for (i = 0; i < n; i++)
  {
    scanf("%d", &arr[i]);
  }
  for (i = 0; i < n; i++)
  {
    for (j = i + 1; j < n; j++)
    {
      if (arr[i] < arr[j])
      {
        temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
      }
    }
  }
  printf("The sorted array in descending5 order is:\n");
  for (i = 0; i < n; i++)
  {
    printf("%d ", arr[i]);
  }
  printf("\n");
  return 0;
}
