#include <stdio.h>

// 6.greatest among 3 numbers using else if ladder
int main()
{
  int a, b, c;
  printf("Enter three numbers: ");
  scanf("%d %d %d", &a, &b, &c);
  if (a > b && a > c)
    printf("%d is the greatest number.\n", a);
  else if (b > a && b > c)
    printf("%d is the greatest number.\n", b);
  else
    printf("%d is the greatest number.\n", c);

  return 0;
}
