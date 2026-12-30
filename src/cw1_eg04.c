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

