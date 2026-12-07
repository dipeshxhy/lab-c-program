#include <stdio.h>
int main()
{
  char name[5][20], add[5][20];
  printf("Enter your name and address of 5 people\\n: ");
  int i;
  for (i = 0; i < 5; i++)
  {
    scanf("%s %s", name[i], add[i]);
  }
  printf("The names and addresses are:\\n");
  for (i = 0; i < 5; i++)
  {
    printf("%s %s\\n", name[i], add[i]);
  }
  return 0;
}
