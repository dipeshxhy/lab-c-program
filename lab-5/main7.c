// to scan two string and concatenate the string and display the concatenated string
#include <stdio.h>
#include <string.h>
int main()
{
  char str[100], str2[100];
  printf("Enter the first string\n");
  scanf("%s", str);
  printf("Enter the second string\n");
  scanf("%s", str2);
  // concatenating the two strings
  strcat(str, str2);
  printf("The concatenated string is: %s\n", str);
  return 0;
}
