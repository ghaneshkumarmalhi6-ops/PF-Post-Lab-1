#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, extra, i, total = 0;

    printf("Enter number of vehicles: ");
    scanf("%d", &n);

    int *vehicle = (int*)calloc(n, sizeof(int));
    int *hours = (int*)calloc(n, sizeof(int));

    if(vehicle == NULL || hours == NULL)
    {
        printf("Memory allocation failed!");
        return 1;
    }

    for(i = 0; i < n; i++)
    {
        printf("Enter vehicle number: ");
        scanf("%d", &vehicle[i]);

        printf("Enter parking hours: ");
        scanf("%d", &hours[i]);
    }

    printf("Enter additional vehicles: ");
    scanf("%d", &extra);

    vehicle = (int*)realloc(vehicle,
                            (n + extra) * sizeof(int));

    hours = (int*)realloc(hours,
                          (n + extra) * sizeof(int));

    for(i = n; i < n + extra; i++)
    {
        printf("Enter vehicle number: ");
        scanf("%d", &vehicle[i]);

        printf("Enter parking hours: ");
        scanf("%d", &hours[i]);
    }

    printf("\nParking Records:\n");

    for(i = 0; i < n + extra; i++)
    {
        printf("Vehicle: %d, Hours: %d\n",
               vehicle[i], hours[i]);

        total += hours[i];
    }

    printf("Total Parking Hours = %d", total);

    free(vehicle);
    free(hours);

    return 0;
}
