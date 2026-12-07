#include <stdio.h>
// palindrome number
int main()
{
  int num, temp, rev = 0, r1, r2, r3;

  printf("Enter 3 digit number: ");
  scanf("%d", &num);
  temp = num;
  r1 = num % 10; // 123
  num = num / 10;
  r2 = num % 10;
  num = num / 10;
  r3 = num;
  rev = r1 * 100 + r2 * 10 + r3;
  if (rev == temp)
  {
    printf("%d is an palindrome number.\n", temp);
  }
  else
  {
    printf("%d is not an palindrome number.\n", temp);
  }
  return 0;
}
