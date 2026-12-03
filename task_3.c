#include<stdio.h>

int main()
{
float taxrate , salary;
float taxAmount , netIncome;

printf ("enter the salary ");
scanf("%f", &salary);

printf("enter the tax rate (0-100): ");
scanf("%f", &taxrate);
//calculate the tax
taxAmount= salary * (taxrate/100);
// calculate salary remaining after tax
netIncome = salary - taxAmount;
printf("tax amount %f \n", taxAmount);
printf(" net income %f \n", netIncome);
return 0;
}