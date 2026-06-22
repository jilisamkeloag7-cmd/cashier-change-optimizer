#include <stdio.h>
#include <stdlib.h>
#include <math.h>

typedef struct
{
    int coin;
    int amnt;
} Notes;

void CalcChange(float c);
void LoadCash(void);

Notes Money[11] = {{20000, 0}, {10000, 0}, {5000, 0}, {2000, 0}, {1000, 0}, {500, 0}, {200, 0}, {100, 0}, {50, 0}, {20, 0}, {10, 0}};

int main()
{
    int choice;
    float price, tendered;  

    printf("hello\n");
    do
    {
        printf("----------------------------MENU---------------------------------");
        printf("\n1.Load Cash\n2.Calculate Change\n3.Calculate Total Amount of Cash in the till\n4.Exit Program\n");
        printf("enter option: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            LoadCash();
            break;

        case 2:
            
            printf("\nEnter total price for services (in rands): ");
            scanf("%f", &price);
            printf("\nEnter amount tendered by customer (in rands): ");
            scanf("%f", &tendered);

            
            if (tendered < price)
            {
                printf("Insufficient funds! Customer still owes R%.2f\n", price - tendered);
            }
            else
            {
                
                CalcChange(tendered - price);
            }
            break;

        case 3:
        {
            int Total = 0;
            for (int i = 0; i < 11; i++)
            {
                Total += Money[i].coin * Money[i].amnt;
            }
            printf("\nThe total amount of cash in this till is R%.2f\n", Total / 100.0);
            break;
        }

        case 4:
            printf("\nexiting program...\n");
            break;

        default:
            break;
        }
    } while (choice != 4);
    return 0;
}

void LoadCash(void)
{
    int amnt;
    for (int i = 0; i < 11; i++)
    {
        if (Money[i].coin / 100 > 0)
        {
            printf("\nenter amount of R%d Notes in till: ", Money[i].coin / 100);
            scanf("%d", &amnt);

            if (amnt > 0)
            {
                Money[i].amnt = amnt;
            }
            else
            {
                printf("Invalid!\n");
            };
        }
        else
        {
            printf("\nenter amount of %dc Notes in till: ", Money[i].coin);
            scanf("%d", &amnt);

            if (amnt > 0)
            {
                Money[i].amnt = amnt;
            }
            else
            {
                printf("Invalid!\n");
            };
        };
    }
}

void CalcChange(float c)
{
    int change = 0;
    int tend = (int)(c * 100);

    for (int i = 0; i < 11; i++)
    {
        if (tend == 0)
            break;

        int num_needed = tend / Money[i].coin;
        if (num_needed > Money[i].amnt)
            num_needed = Money[i].amnt;

        if (num_needed > 0)
        {
            change += num_needed * Money[i].coin;
            Money[i].amnt -= num_needed;
            tend -= num_needed * Money[i].coin;
        }
    }

    if (tend > 0)
    {
        printf("Insufficient change available in the till! Cannot dispense remaining %d cents.\n", tend);
    }
    else
    {
        printf("The change for R%.2f tendered is R%.2f\n", c, change / 100.0);
    }
}