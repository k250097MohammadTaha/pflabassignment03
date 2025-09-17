#include<stdio.h>
int main(){
 int userNum;
 printf("Enter an integer between 65 and 90 : ");
 scanf("%d", &userNum);
 if(userNum<65){
    printf("Number is not in the range enter between 65 and 90");
 }
 else if(userNum>90){
   printf("Number is not in the range enter between 65 and 90");
 }
 else{
    printf("%d = %c\n", userNum, userNum);
 }
return 0;
    
}
