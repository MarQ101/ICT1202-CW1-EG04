#include <stdio.h>
#include <time.h>

int main(void)
{
    const int RATE_PER_KM = 800;
    const int WAIT_SHORT = 1000, WAIT_MEDIUM = 2000, WAIT_LONG = 3500;

    const int FREE_LIMIT = 5, SHORT_LIMIT = 15, MEDIUM_LIMIT = 30;
    const int MIN_KM = 1, MAX_KM = 40, MIN_WAIT = 0, MAX_WAIT = 60;

    int pass, km, wait;
    int fare = 0, charge = 0, total;
    char enter;

 printf("BODA-BODA FARE CALCULATOR\n");
    printf("Victoria Boda-Boda Stage - Group EG04\n\n");

    printf("Monthly pass holder (1 = yes, 0 = no): ");
    if (scanf("%3d%c", &pass, &enter) != 2 || enter != '\n' || pass < 0 || pass > 1)
    {
        printf("Rejected: Monthly pass holder must be 1 or 0.\n");
        return 1;
}

  if (pass==0)
{
  printf("Distance (km): ");
  if (scanf("%3d%c", &km, &enter) !=2 || enter != '\n' || km < MIN_KM || km > MAX_KM)
{
   printf("Rejected: Distance must be a whole number from 1 to 40 km. \n");
   return 1;
   
 }

        printf("Waiting time (minutes): ");
        if (scanf("%3d%c", &wait, &enter) != 2 || enter != '\n' || wait < MIN_WAIT || wait > MAX_WAIT)
        {
            printf("Rejected: Waiting time must be a whole number from 0 to 60 minutes.\n");
            return 1;
        }

        fare  = km * RATE_PER_KM;

        if (wait > MEDIUM_LIMIT)
            charge = WAIT_LONG;
        else if (wait > SHORT_LIMIT)
            charge = WAIT_MEDIUM;
        else if (wait > FREE_LIMIT)
            charge = WAIT_SHORT;
    }
    total = fare + charge;