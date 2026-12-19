// 5. to check whether a user given string is a palindrome or not
#include <stdio.h>
#include <string.h>
int main()
{
  char str[100], temp[100], rev[100];
  int i, j, len;
  printf("Enter a string\n");
  scanf("%s", str);
  // finding the length of the string
  len = strlen(str);
  // copying the string to another string
  strcpy(temp, str);
  // reversing the string
  j = 0;
  for (i = len - 1; i >= 0; i--)
  {
    rev[j] = str[i];
    j++;
  }
  rev[j] = '\0';
  if (strcmp(rev, temp) == 0)
  {
    printf("The string is a palindrome\n");
  }
  else
  {
    printf("The string is not a palindrome\n");
  }
  return 0;
}
