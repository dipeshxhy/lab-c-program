// to scan  10 elements of an array and display it
#include <stdio.h>
int main()
{
  int a[10], i;
  printf("Enter 10 elements of array \n");
  for (i = 0; i < 10; i++)
  {
    scanf("%d", &a[i]);
  }
  printf("The 10 elements of array are \n");
  for (i = 0; i < 10; i++)
  {
    printf("%d\t", a[i]);
  }
  return 0;
}
