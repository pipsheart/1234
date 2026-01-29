#include <stdio.h>
#include <stdlib.h>
/* I have no idea what these library below are,
But <string.h> keep the string-specific commands working
& <ctype.h> keeps linguistic commands working
So don't touch it */
#include <string.h>
#include <ctype.h>

int main()
{
    // Declare integers, doubles, & strings
    double a = 0; // number 1
    double b = 0; // number 2
    double result = 0; // result
    char action[16]; // what math
    char more[4]; // continue or no

    // Welcome message
    printf("Welcome to calculator!\n");

    // First math equation; get integers
    printf("Enter your first number: ");
    scanf("%lf", &a);
    printf("Enter your second number: ");
    scanf("%lf", &b);


    // Ask user what type of math
    printf("What equation do you want to perform? ");
    scanf("%16s", &action);

    // Lowercases the users response; uses <ctype.h>
    for (int i = 0; action[i]; i++) {
        action[i] = tolower(action[i]);
    }

    // Check what math & perform; uses <string.h>
    if (strcmp(action, "+") == 0 ||
        strcmp(action, "add") == 0 ||
        strcmp(action, "addition") == 0) {
        result = a + b;
        printf("The answer is %.2lf.\n", result);
    }
    else if (strcmp(action, "-") == 0 ||
             strcmp(action, "minus") == 0 ||
             strcmp(action, "subtract") == 0) {
        result = a - b;
        printf("The answer is %.2lf.\n", result);
    }
    else if (strcmp(action, "*") == 0 ||
             strcmp(action, "x") == 0 ||
             strcmp(action, "multiply") == 0 ||
             strcmp(action, "multiplication") == 0) {
        result = a * b;
        printf("The answer is %.2lf.\n", result);
    }
    else if (strcmp(action, "/") == 0 ||
             strcmp(action, "divide") == 0 ||
             strcmp(action, "division") == 0) {
        if (b != 0) {
            result = a / b;
            printf("The answer is %.2lf.\n", result);
        }
        else {
            printf("Cannot divide by zero!\n");
            result = a;
        }
    }




    // Ask user if he wants to do more equations
    printf("Would you like to continue? ");
    scanf("%3s", &more);

    // Lowercases the users response; uses <ctype.h>
    for (int i = 0; more[i]; i++) {
        more[i] = tolower(more[i]);
    }

    /* First time using this program 0_0.
    Attempting to make a loop while
    the user wants to perform math */
    if (strcmp(more, "yes") == 0 ||
        strcmp(more, "y") == 0); {
        do { // Second math equation
            // Get integers
            printf("\nEnter your next number: ");
            scanf("%lf", &b);

            //Ask user what type of math
            printf("What equation do you want to perform? ");
            scanf("%10s", &action);


            // Lowercases the users response; uses <ctype.h>
            for (int i = 0; action[i]; i++) {
            action[i] = tolower(action[i]);
            }

            // Check what math & perform; uses <string.h>
            if (strcmp(action, "+") == 0 ||
            strcmp(action, "add") == 0 ||
            strcmp(action, "addition") == 0) {
                result = result + b;
                printf("The answer is %.2lf.\n", result);
            }
            else if (strcmp(action, "-") == 0 ||
                    strcmp(action, "minus") == 0 ||
                    strcmp(action, "subtract") == 0) {
                result = result - b;
                printf("The answer is %.2lf.\n", result);
            }
            else if (strcmp(action, "*") == 0 ||
                    strcmp(action, "x") == 0 ||
                    strcmp(action, "multiply") == 0 ||
                    strcmp(action, "multiplication") == 0) {
                result = result * b;
                printf("The answer is %.2lf.\n", result);
            }
            else if (strcmp(action, "/") == 0 ||
                    strcmp(action, "divide") == 0 ||
                    strcmp(action, "division") == 0) {
                if (b != 0) {
                    result = result / b;
                    printf("The answer is %.2lf.\n", result);
                }
                else {
                    printf("Cannot divide by zero!\n");
                }
            }

            // Asks the user if any more equations to be performed
            printf("Would you like to continue? ");
            scanf("%3s", &more);
            for (int i = 0; more[i]; i++) {
                more[i] = tolower(more[i]);
            }
        // Check whether user wants to continue
        } while (strcmp(more, "yes") == 0 ||
                 strcmp(more, "y") == 0);
        }

    // Bye message
    printf("Thank you for using this calculator!\n");

    return 0;
}


