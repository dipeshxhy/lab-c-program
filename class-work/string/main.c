//  to find total characters in string

#include <stdio.h>
#include <string.h>

int main()
{

  char str[20];
  int len;
  printf("Enter a string:\n");
  scanf("%s", str);
  len = strlen(str);
  printf("Total characters in string: %d\n", len);
  return 0;
}
