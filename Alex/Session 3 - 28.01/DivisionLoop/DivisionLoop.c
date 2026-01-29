/*
Author: Alex Inglet
Date: 28.01.2026 (1-28-26)
Description: this program prompts the user to enter
             two real numbers N & D, divides N by D
             & displays N, D, & the quotient Q
             This program prevents the division by zero
             & allow for unlimited attempts.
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
    while (D == 0.0) //as long as D == 0
    {
        printf("Cannot divide by zero!\n");
        printf("Enter D: ");
        scanf("%lf", &D);
    }//end while(D == 0.0)
    Q = N / D;
    printf("The quotient of %.2f and %.2f is %.2f.\n", N, D, Q);

    //bye
    printf("Goodbye!\n");
    return 0;
}//end main
