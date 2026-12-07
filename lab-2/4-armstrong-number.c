#include <stdio.h>
#include <math.h>

// armstrong number
int main()
{
  int num, temp, arm = 0, r1, r2, r3;

  printf("Enter 3 digit number: ");
  scanf("%d", &num);
  temp = num;
  r1 = num % 10; // 123
  num = num / 10;
  r2 = num % 10;
  num = temp / 10;
  r3 = temp;
  arm = pow(r1, 3) + pow(r2, 3) + pow(r3, 3);
  if (arm == temp)
  {
    printf("%d is an Armstrong number.\n", temp);
  }
  else
  {
    printf("%d is not an Armstrong number.\n", temp);
  }
  return 0;
}
