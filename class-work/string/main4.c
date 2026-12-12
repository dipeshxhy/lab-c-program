//  ro find length and reverrse without using string.h
#include <stdio.h>
int main()
{
  char str[20], temp;
  int i, j, l;
  printf("Enter a string:\n");
  scanf("%s", str);
  i = 0;
  l = 0;

  while (str[i] != '\0')
  {
    l++;
    i++;
  }
  i = 0;
  j = l - 1;
  while (i < l)
  {
    temp = str[j];
    str[i] = str[j];
    str[j] = temp;
    i++;
    j--;
  }
  printf("Length of string: %d\n", l);
  printf("Reversed string: %s\n", str);
  return 0;
}
