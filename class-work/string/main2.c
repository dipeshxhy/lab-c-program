// to cancat string
#include <stdio.h>
#include <string.h>
int main()
{
  char str1[20], str2[20], str3[20];
  printf("Enter first string:\n");
  scanf("%s", str1);
  printf("Enter second string:\n");
  scanf("%s", str2);
  strcat(str1, str2);
  printf("Concatenated string: %s\n", str1);

  return 0;
}
