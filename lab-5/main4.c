// 4. to scan a string and sort the string on the basis of alphabetical order and display the sorted detail .
#include <stdio.h>

int main()
{
  char str[100], temp;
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
  // sorting the string in alphabetical order
  for (i = 0; i < len - 1; i++)
  {
    for (j = i + 1; j < len; j++)
    {
      if (str[i] > str[j])
      {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
      }
    }
  }
  printf("The sorted string is: %s\n", str);
  return 0;
}
