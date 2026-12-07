#include <stdio.h>
#include <stdlib.h>

int main()
{
  int inch, feet;
  printf("Enter the length in inches: ");
  scanf("%d", &inch);
  feet = inch / 12;
  inch = inch % 12;
  printf("Equivalent Feet = %d and Inches = %d\n", feet, inch);

  return EXIT_SUCCESS;
}
