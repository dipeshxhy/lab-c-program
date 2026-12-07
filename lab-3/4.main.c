// 4.wap to print the multiplication table of a user-given no. n
#include <stdio.h>
int main()
{
  int n, m;
  printf("Enter a number to print its multiplication table: \n");
  scanf("%d", &n);
  printf("The multiplication table of %d is:\n", n);
  for (int i = 1; i <= 10; i++)
  {
    m = n * i;
    printf("%d x %d = %d\n", n, i, m);
  }
  return 0;
}
