#include <stdio.h>
#include <stdlib.h>

int main()
{
  float degree, fahrenheit;
  printf("Enter the temperature in degree Celsius: ");
  scanf("%f", &degree);
  fahrenheit = (degree * 9 / 5) + 32;
  printf("%.2f degree celsius = %.2f fahrenheit", degree, fahrenheit);
  return EXIT_SUCCESS;
}
