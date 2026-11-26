#include <stdio.h>
#include <math.h>

int main()
{
    double x, y;
    int choice;

    while (1)
    {
        printf(" MENU \n");
        printf("1. Enter point\n");
        printf("2. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 2)
        {
            printf("Program finished.\n");
            break;
        }

        if (choice == 1)
        {
            printf("Enter x: ");
            scanf("%lf", &x);

            printf("Enter y: ");
            scanf("%lf", &y);

            if (x >= -2 && x <= 2 &&
                y >= 0 && y <= 2 &&
                y >= 2 - fabs(x))
            {
                printf("The point belongs to the shaded area.\n");
            }
            else
            {
                printf("The point does not belong to the shaded area.\n");
            }
        }
        else
        {
            printf("Invalid menu option!\n");
        }
    }

    return 0;
}
// test comment for git diff