// 9. wap to calculate area and perimeter of a rectangle in a fn and display the result in main

#include<stdio.h>

void rectangle(int l,int b, int *a,int *p);

int main(){
  int l1,b1,a1,p1;
  printf("Enter the length and breadth of the rectangle:\n");
  scanf("%d %d",&l1,&b1);
  rectangle(l1,b1,&a1,&p1);
  printf("Area: %d\n",a1);
  printf("Perimeter: %d\n",p1);
  return 0;
}

void rectangle(int l,int b, int *a,int *p){
  *a = l * b;
  *p = 2 * (l + b);
}
