// to scan n elements to an array and sort it in descending order and display sorted details. Also find second largest and 3rd largest elements

#include <stdio.h>
int main()
{
  int a[100], n, i, j, temp, second_largest, third_largest;
  printf("Enter the size of array \n");
  scanf("%d", &n);
  printf("Enter the elements of array \n");
  for (i = 0; i < n; i++)
  {
    scanf("%d", &a[i]);
  }
  // sorting the array in descending order
  for (i = 0; i < n - 1; i++)
  {
    for (j = i + 1; j < n; j++)
    {
      if (a[i] < a[j])
      {
        temp = a[i];
        a[i] = a[j];
        a[j] = temp;
      }
    }
  }
  // displaying the sorted array
  printf("The sorted array in descending order is: \n");
  for (i = 0; i < n; i++)
  {
    printf("%d ", a[i]);
  }
  printf("\n");
  // finding the second and third largest elements
  second_largest = a[1];
  third_largest = a[2];
  printf("The second largest element is: %d\n", second_largest);
  printf("The third largest element is: %d\n", third_largest);
  return 0;
}
