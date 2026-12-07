#include <stdio.h>
#include <stdlib.h>

int main()
{
  int a, b, c, greater;
  printf("Enter a, b, c:");
  scanf("%d %d %d", &a, &b, &c);
  greater = a > b && a > c ? a : b > a && b > c ? b
                                                : c;
  printf("Greater among three numbers is: %d", greater);

  return EXIT_SUCCESS;
}
