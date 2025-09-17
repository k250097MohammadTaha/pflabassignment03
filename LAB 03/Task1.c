#include<stdio.h>

int main(){

    int num1;
    int num2;
    int num3;
    int totalMarks;
    float percentage;
    printf("Input subject 1 marks:");
    scanf("%d" , &num1);
    printf("Input subject 2 marks:");
    scanf("%d" , &num2);
    printf("Input subject 3 marks:");
    scanf("%d" , &num3);
    totalMarks = num1 + num2 + num3;
    percentage = (totalMarks/300.0) * 100;
    printf("Your Total Marks out of 300:%d\n",totalMarks);
    printf("Your Percentage out of 300: %.2f%%\n",percentage);
    return 0;

}

