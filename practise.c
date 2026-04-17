#include<stdio.h>
int sum (int x,int y){
  return x+y;
}
int main()
{
  int a;
   printf("Enter a : ");
    scanf("%d",&a);
  int b;
   printf("Enter b : ");
    scanf("%d",&b);
   int y= sum(a,b);
  printf("Ans is %d",y);
  return 0;
}
