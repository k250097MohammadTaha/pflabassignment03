#include<stdio.h>

int main(){

  float employeeSalary;
  float HRA;
  float DA;
  float grossSalary;

  printf("Enter the employee's basic salary : ");
  scanf("%f", &employeeSalary);
  HRA = 0.10f * employeeSalary;
  DA = 0.05f * employeeSalary;
  grossSalary = employeeSalary + HRA + DA;
  printf("Your Gross Salary : %.2f\n",grossSalary);
  return 0;

}
