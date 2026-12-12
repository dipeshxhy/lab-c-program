// to scan n elements of array and display it
#include <stdio.h>
int main()
{
  int a[100], n, i;
  printf("Enter the number of elements in array \n");
  scanf("%d", &n);
  for (i = 0; i < n; i++)
  {
    scanf("%d", &a[i]);
  }
  printf("The %d elements of array are \n", n);
  for (i = 0; i < n; i++)
  {
    printf("%d\t", a[i]);
  }
  return 0;
}
