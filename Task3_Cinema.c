#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, extra, i, total = 0;

    printf("Enter number of customers: ");
    scanf("%d", &n);

    int *id = (int*)malloc(n * sizeof(int));
    int *tickets = (int*)malloc(n * sizeof(int));

    if(id == NULL || tickets == NULL)
    {
        printf("Memory allocation failed!");
        return 1;
    }

    for(i = 0; i < n; i++)
    {
        printf("Enter booking ID: ");
        scanf("%d", &id[i]);

        printf("Enter number of tickets: ");
        scanf("%d", &tickets[i]);
    }

    printf("Enter additional customers: ");
    scanf("%d", &extra);

    id = (int*)realloc(id, (n + extra) * sizeof(int));
    tickets = (int*)realloc(tickets, (n + extra) * sizeof(int));

    for(i = n; i < n + extra; i++)
    {
        printf("Enter booking ID: ");
        scanf("%d", &id[i]);

        printf("Enter number of tickets: ");
        scanf("%d", &tickets[i]);
    }

    printf("\nBooking Records:\n");

    for(i = 0; i < n + extra; i++)
    {
        printf("Booking ID: %d, Tickets: %d\n",
               id[i], tickets[i]);

        total += tickets[i];
    }

    printf("Total Tickets = %d", total);

    free(id);
    free(tickets);

    return 0;
}
