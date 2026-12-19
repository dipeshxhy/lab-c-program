// to scam name of 5 country and sort the name on he basics alphabetical order and display the sorted name in alphabetical order.

#include <stdio.h>
#include <string.h>
int main()
{
  char country[5][20], temp[20];
  int i, j;
  printf("Enter the names of 5 countries\n");
  for (i = 0; i < 5; i++)
  {
    scanf("%s", country[i]);
  }
  // sorting the names of countries in alphabetical order
  for (i = 0; i < 5; i++)
  {
    for (j = i + 1; j < 5; j++)
    {
      if (strcmp(country[i], country[j]) > 0)
      {
        strcpy(temp, country[i]);
        strcpy(country[i], country[j]);
        strcpy(country[j], temp);
      }
    }
  }
  // displaying the sorted names of countries in alphabetical order
  printf("The names of 5 countries in alphabetical order are:\n");
  for (i = 0; i < 5; i++)
  {
    printf("%s\n", country[i]);
  }
  return 0;
}
