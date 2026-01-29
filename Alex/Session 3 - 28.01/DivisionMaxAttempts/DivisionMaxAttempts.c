/*
Author:      Alex Inglet
Date:        28.01.2026 (1-28-26)
Description: this program prompts the user to enter
             two real numbers N & D, divides N by D
             & displays N, D, & the quotient Q
             This program prevents the division by zero
             & allow for a max of 3 attempts at a new D.
*/
#include <stdio.h>
int main()
{
    //declarations:
        //object: division
        double N = 0.0;
        double D = 0.0;
        double Q = 0.0;
        //working variables:
        int attempts = 0;

    //input:
    printf("Enter N: ");
    scanf("%lf", &N);
    printf("Enter D: ");
    attempts = attempts +1; //attempts++; attempts+=1;
    scanf("%lf", &D);
    //check D & proceed...
    while (D == 0.0 && attempts < 3) //as long as D == 0
    {
        printf("Cannot divide by zero!\n");
        printf("You have %d attempts left.\n\n", 3 - attempts);
        printf("Enter D: ");
        scanf("%lf", &D);
        attempts = attempts + 1;
    }//end while(D == 0.0)
    if(D == 0)
    {
        printf("Max attempts exhausted and D is still zero!\n");
    }
    else
    {
        Q = N / D;
        printf("The quotient of %.2f and %.2f is %.2f.\n", N, D, Q);
    }//end else if(D == 0)
    //bye
    printf("Goodbye!\n");
    return 0;
}//end main
