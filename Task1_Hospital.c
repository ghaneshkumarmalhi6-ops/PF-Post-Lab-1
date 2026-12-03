#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, extra, i, total = 0;

    printf("Enter number of patients: ");
    scanf("%d", &n);

    int *reg = (int*)malloc(n * sizeof(int));
    int *days = (int*)malloc(n * sizeof(int));

    if (reg == NULL || days == NULL)
    {
        printf("Memory allocation failed!");
        return 1;
    }

    for(i = 0; i < n; i++)
    {
        printf("Enter patient registration number: ");
        scanf("%d", &reg[i]);

        printf("Enter admitted days: ");
        scanf("%d", &days[i]);
    }

    printf("Enter additional patients: ");
    scanf("%d", &extra);

    reg = (int*)realloc(reg, (n + extra) * sizeof(int));
    days = (int*)realloc(days, (n + extra) * sizeof(int));

    for(i = n; i < n + extra; i++)
    {
        printf("Enter registration number: ");
        scanf("%d", &reg[i]);

        printf("Enter admitted days: ");
        scanf("%d", &days[i]);
    }

    printf("\nPatient Records:\n");

    for(i = 0; i < n + extra; i++)
    {
        printf("Registration: %d, Days: %d\n",
               reg[i], days[i]);

        total += days[i];
    }

    printf("Total admitted days = %d", total);

    free(reg);
    free(days);

    return 0;
}
