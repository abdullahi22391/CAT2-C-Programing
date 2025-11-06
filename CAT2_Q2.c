//Hassan Siyat Abdullahi 
//Reg no.CT101/G/22391/23
#include<stdio.h>
#include <math.h>
int main (){
double hours; double hourlyWage;
double grossPay; double tax; double netPay;
printf("Enter number of hours worked in a week");
scanf("%lf", &hours);
printf("Enter hourly wage");
scanf("%lf", &hourlyWage);
if(hours<=40){
grossPay=hours * hourlyWage ;
printf("Your gross pay is : $%.2lf\n", grossPay);
}else{  
grossPay = hours * hourlyWage * 1.5;
printf("Your gross pay is : $%.2lf\n", grossPay);
}
if(grossPay==600){
tax= 0.15 * 600;
printf("Your tax is : $%.2lf\n", tax);}
else if(grossPay > 600){
tax= ((0.15 * 600) + (0.2 * (grossPay-600)));
printf("Your tax is : $%.2lf\n", tax);
}else{
printf("No tax\n");
}
netPay = grossPay - tax ;
printf("Your net pay is : $%.2lf", netPay);
return 0;
}