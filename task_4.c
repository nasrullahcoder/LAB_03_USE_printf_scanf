#include <stdio.h>

int main()
{
int pennies = 368;
int quarters, dimes, nickels, remaining;
// Calculate quarters
quarters = pennies / 25;
remaining = pennies % 25;
// Calculate dimes
dimes = remaining / 10;
remaining = remaining % 10;
// Calculate nickels
nickels = remaining / 5;
remaining = remaining % 5;
// Remaining pennies
pennies = remaining;
printf("Quarters: %d\n", quarters);
printf("Dimes: %d\n", dimes);
printf("Nickels: %d\n", nickels);
printf("Pennies: %d\n", pennies);

return 0;
}