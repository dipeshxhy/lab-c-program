// to scan n no in array and find the maximum element and display it
#include <stdio.h>
int main()
{

  int a[100], n, i, max;
  printf("Enter the size of array \n");
  scanf("%d", &n);
  printf("Enter the elements of array \n");
  for (i = 0; i < n; i++)
  {
    scanf("%d", &a[i]);
  }
  max = a[0];
  for (i = 1; i < n; i++)
  {
    if (a[i] > max)
    {
      max = a[i];
    }
  }
  printf("The maximum element in the array is %d \n", max);

  return 0;
}
