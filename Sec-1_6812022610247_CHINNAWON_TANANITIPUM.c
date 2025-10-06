#include <stdio.h>

int main() {
int level;        //ประกาศตัวแปร level เป็นจำนวนเต็ม
float number1 ;     //ประกาศตัวแปรnumberเป็นจำนวนทศนิยม
float number3 ;             //ประกาศตัวแปรnumberเป็นจำนวนทศนิยม
int incomelevel;      //ประกาศตัวแปร discount เป็นจำนวนเต็ม


printf("Enter number of OT days (1-10): ");     //แสดงข้อความ1-10
scanf("%d", &level);            //รับค่าตัวแปร 1-10

printf("Enter OT hours for Day1: ");          //แสดงข้อความhours
scanf("%f", &number1);                //รับค่าตัวแปร hours

printf("Enter OT hours for Day3: ");          //แสดงข้อความhours
scanf("%f", &number3);                //รับค่าตัวแปร hours

printf("Enter purchase amount (L,M,H): ");      //แสดงข้อความL,M,H
scanf("%s", &incomelevel);                //รับค่าตัวแปร incomelevel

printf("\nEnter Number if OT days = %d\n",level);
    printf("Enter OT hours for Day1 %f\n",number1);
    printf("Enter OT hours for Day3 = %f\n",number3);
    printf("Enter purchase amount = %s\n",incomelevel);
    
return 0;
}