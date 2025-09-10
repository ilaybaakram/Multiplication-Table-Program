// Calculates the table of any number
#include <stdio.h>
int main()
{
    int num, i, a, start_limit, end_limit;
    char option;

    do
    {
        // Get a valid number

        do
        {
            printf("Enter the number of the table: ");
            scanf("%d", &num);
            printf("\n"); // blank line after input

            if (num == 0)
            {
                printf("The table of 0 will always be 0\n");
                printf("Please try again\n\n");
            }

        } while (num == 0); // Keep asking if the user enters 0

        // get valid start and end limits

        do
        {
            printf("Where would you want your table to start from: ");
            scanf("%d", &start_limit);

            printf("Where would you want your table to end: ");
            scanf("%d", &end_limit);
            printf("\n"); // blank line after input

            if (start_limit > end_limit)
            {
                printf("Invalid range!!!\n");
                printf("The start of table must be less then its end.....\n\n");
            }

        } while (start_limit > end_limit); // This loop will continue to execute until the start value is less then end value

        // print header
        printf("-------Multiplication table of %d-------\n\n", num);
        // print the table
        i = start_limit;
        do
        {
            a = i * num;
            printf("%d * %d = %d\n", num, i, a);
            i = i + 1;

        } while (i <= end_limit);

        printf("\n"); // blank line after table

        // Asks user if they want another table

        printf("Do you want to print another table (type Y for yes N for no): ");
        scanf(" %c", &option);
        printf("\n"); // blank line after repeating

    } while (option == 'y' || option == 'Y');

    printf("THANK YOU for using multiplication table program!!!\n");

    return 0;
}