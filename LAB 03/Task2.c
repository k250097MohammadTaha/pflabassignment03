#include<stdio.h>
int main(){

  int num1;
  int num2;
  int swap;

  printf("Enter Number 1:");
  scanf("%d", &num1);
  printf("Enter Number 2:");
  scanf("%d", &num2);
  swap = num1;
  num1 = num2;
  num2 = swap;
  printf("Number 1 after swapping : %d\n", num1);
  printf("Number 2 after swapping : %d\n", num2);
  return 0;

}
