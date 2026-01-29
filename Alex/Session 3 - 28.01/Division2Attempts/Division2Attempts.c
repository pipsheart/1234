/*
Author: Alex Inglet
Date: 28.01.2026 (1-28-26)
Description: this program prompts the user to enter
             two real numbers N & D, divides N by D
             & displays N, D, & the quotient Q
             This program prevents the division by zero
             & allow for an extra attempt.
*/
#include <stdio.h>
int main()
{
    //declarations:
    double N = 0.0;
    double D = 0.0;
    double Q = 0.0;
    //input:
    printf("Enter N: ");
    scanf("%lf", &N);
    printf("Enter D: ");
    scanf("%lf", &D);
    //check D & proceed...
    if (D == 0.0)
    {
        printf("Cannot divide by zero!\n");
        printf("Enter D: ");
        scanf("%lf", &D);
        if (D == 0.0)
            printf("Sorry! You did not get it! CANNOT DIVIDE BY ZERO...");
        else
        {
            Q = N / D;
            printf("The quotient of %.2lf and %.2lf is %.2lf.\n", N, D, Q);
        }//end else if(D == 0.0)

    }//end if (D == 0.0) first attempt
    else
    {
        Q = N / D;
        printf("The quotient of %.2lf and %.2lf is %.2lf.\n", N, D, Q);
    }//end else if(D == 0.0) first attempt

    //bye
    printf("Goodbye!\n");
    return 0;
}
