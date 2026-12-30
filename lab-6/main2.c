// 2. wap to swap two integer no using the concept of pass by reference

#include<stdio.h>
void swap(int *a, int *b);
int main(){
int a, b;
printf("Enter the value of a and b \n");
scanf("%d %d",&a,&b);
printf("Before swapping:\n");
printf("%d\t%d\n",a,b);
swap(&a,&b);
printf("After swapping:\n");
printf("%d\t%d\n",a,b);
return 0;
}
void swap(int *a, int *b){
  int temp;
  temp = *a;
  *a = *b;
  *b = temp;
}
