#include <stdio.h>
#include "account.h"
#include "../lib/memory_utils.h"

void create_account(Account **accounts, int *capacity, int *count){
    if (accounts == NULL || capacity == NULL || count == NULL){
        printf("Memory allocation failed");
        return;
    }

    int extOpt;

    while(1){
        if (*count >= *capacity) {
            printf("\nCapacity is full. Continue to insert?\n");
            printf("1. Continue to extend memory\n");
            printf("2. Exit\n");
            printf("Choice: ");
            scanf("%d", &extOpt);

            switch (extOpt) {
                case 1:
                    *capacity *= 2; // Double the capacity
                    *accounts = memory_reallocate(*accounts, *capacity, sizeof(Account));
                    printf("Memory extended to %d accounts.\n", *capacity);
                    break; // Added 'break' so it doesn't fall through to case 2
                case 2:
                    return; // Returns to main() cleanly instead of killing the whole program
                default:
                    printf("Invalid option. Exiting.\n");
                    return;
            }
        }

        printf("Enter amount to do deposit: ");
        scanf("%lf", &(*accounts)[*count].amount);

        printf("Enter account for customer: ");
        scanf("%s", (*accounts)[*count].account_type);

        (*count)++;
    }
}

