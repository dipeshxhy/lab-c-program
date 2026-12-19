// 6. to find the length and reverse the string without using strlen() and strrev() functions
#include <stdio.h>
int main()
{
  char str[100], temp[100];
  int i, j, len;
  printf("Enter a string\n");
  scanf("%s", str);
  // finding the length of the string
  i = 0;
  len = 0;
  while (str[i] != '\0')
  {
    len++;
    i++;
  }
  // reversing the string
  j = 0;
  for (i = len - 1; i >= 0; i--)
  {
    temp[j] = str[i];
    j++;
  }
  temp[j] = '\0';
  printf("The length of the string is: %d\n", len);
  printf("The reversed string is: %s\n", temp);
  return 0;
}
