#include<stdio.h>
int main()
{
 int EMPLOYE,NUMBER;
 float HOURS,AMOUNT,SALARY;
 scanf("%d",&EMPLOYE);
 scanf("%f %f",&HOURS,&AMOUNT);
 SALARY = HOURS*AMOUNT;
 printf("NUMBER = %d\n",EMPLOYE);
 printf("SALARY = U$ %.2f\n",SALARY);
 return 0;
}