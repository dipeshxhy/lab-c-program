
// wap to scan and perform the following task using switch case statement
/*
1.square of a no
2.square root of a no
3. cube of a no
4. cube root of a no
 */

#include <stdio.h>
#include <math.h>

int main()
{
  int cv;
  float n, result;
  printf("Enter a number: \n");
  scanf("%f", &n);
  printf("Enter your choice: \n");
  scanf("%d", &cv);
  switch (cv)
  {
  case 1:
    result = pow(n, 2);
    printf("The Square of a no. is %f\n", result);
    break;
  case 2:
    result = sqrt(n);
    printf("The Square root of a no. is %f\n", result);
    break;
  case 3:
    result = pow(n, 3);
    printf("The Cube of a no. is %f\n", result);
    break;
  case 4:
    result = cbrt(n);
    printf("The Cube root of a no. is %f\n", result);
    break;
  default:
    printf("Invalid choice, please chhose (1-4) number\n");
  }
  return 0;
}
