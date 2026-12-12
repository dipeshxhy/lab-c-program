// to scan n number in an array and display it in reverse
#include <stdio.h>
int main()
{
  int a[100], n, i;
  printf("Enter the size of array \n");
  scanf("%d", &n);
  printf("Enter the elements of array \n");
  for (i = 0; i < n; i++)
  {
    scanf("%d", &a[i]);
  }
  printf("The elements of array in reverse order are \n");
  for (i = n - 1; i >= 0; i--)
  {
    printf("%d\t", a[i]);
  }
  printf("\n");
  return 0;
}
