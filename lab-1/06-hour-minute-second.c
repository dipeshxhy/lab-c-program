#include <stdio.h>
#include <stdlib.h>

int main()
{
  int totalSeconds, hours, minutes, seconds;
  printf("Enter total seconds: ");
  scanf("%d", &totalSeconds);
  hours = totalSeconds / 3600;
  minutes = (totalSeconds % 3600) / 60;
  seconds = totalSeconds % 60;
  printf("%d seconds is equal to\n", totalSeconds);
  printf("%d hours, %d minutes, %d seconds\n", hours, minutes, seconds);
  return EXIT_SUCCESS;
}
