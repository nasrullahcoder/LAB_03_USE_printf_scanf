#include<stdio.h>
int main()
{
int distance, hour, avg;
printf("enter the distance");
scanf("%d", &distance);
printf( " enter the hour");
scanf("%d", &hour);

avg = distance/hour;
printf(" speed of car %d", avg);

return 0;
}