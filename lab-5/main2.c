// to scan the name of 5 person and display it.

#include <stdio.h>
int main()
{
  char name[5][20];
  printf("Enter the names of 5 persons\n");
  for (int i = 0; i < 5; i++)
  {
    scanf("%s", name[i]);
  }
  printf("The names of 5 persons are:\n");
  for (int i = 0; i < 5; i++)
  {
    printf("%s\n", name[i]);
  }
  return 0;
}
