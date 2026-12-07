#include <stdio.h>
#include "./include/account.h"
#include "./lib/memory_utils.c"

void create_account(Account **accounts, int *capacity, int *count){
    if (account == NULL || *capacity == NULL || *count == NULL){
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
            scanf("%d", &extendOpt); 

            switch (extendOpt) {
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

        printf("Enter amount to do deposit");
        scanf("%f", (*accounts)[*count].amount);

        printf("Enter account for customer:");
        scanf("%s", (*accounts)[*count].account_type);

        (*count ++)
    }
}

