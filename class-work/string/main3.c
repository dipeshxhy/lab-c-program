// to check plindrome string
#include <stdio.h>
#include <string.h>
int main()
{
  char str[20], temp[20];
  printf("Enter the original string:\n");
  scanf("%s", &str);
  strcpy(temp, str);
  strrev(temp);
  if (strcmp(temp, str) == 0)
  {
    printf("The string is a palindrome.\n");
  }
  else
  {
    printf("The string is not a palindrome.\n");
  }
  return 0;
}
