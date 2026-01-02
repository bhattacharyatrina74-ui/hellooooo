#include <stdio.h>
int main(){
  printf("student name/n");
  printf("Trina Bhattacharya");

  int a,b;

  float f;
  char c;
  double d;

  printf("Enter an integer: ");
  scanf("%d" ,&a);
  printf("Enter an integer: ");
  scanf("%d" ,&b);
  printf("Enter a float number: ");
  scanf("%f" ,&f);
  printf("Enter a character: ");
  scanf("%c" ,&c);
  printf("Enter a double number: ");
  scanf("%lf" ,&d);
  printf("Integer 1: %d\n",a);
  printf("Integer 2: %d\n",b );
  printf("Float: %f\n",f);
  printf("Character: %c\n",c);
  printf("Double: %1f\n",d);
  int temp;
  temp=a;
  a=b;
  b=temp;
  printf("After swapping:\n");
  printf("Integer 1: %d\n",a);
  printf("Integer 2: %d\n",b);
  return 0;
}