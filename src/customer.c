#include <stdio.h>
#include <string.h>
#include "customer.h"
#include "../lib/memory_utils.h"

int create_customer(Customer **customers, int *capacity, int *count){

    if(customers == NULL || capacity == NULL || count == NULL){
        printf("Memory allocation failed");
        return 0;
    }

    int extendOpt;

    while(1){

        if (*count >= *capacity) {
            printf("\nCapacity is full. Continue to insert?\n");
            printf("1. Continue to extend memory\n");
            printf("2. Exit\n");
            printf("Choice: ");
            scanf(" %d", &extendOpt); 

            switch (extendOpt) {
                case 1:
                    *capacity *= 2; // Double the capacity
                    *customers = memory_reallocate(*customers, *capacity, sizeof(Customer));
                    printf("Memory extended to %d customers.\n", *capacity);
                    break; // Added 'break' so it doesn't fall through to case 2
                case 2:
                    return 0; // Returns to main() cleanly instead of killing the whole program
                default:
                    printf("Invalid option. Exiting.\n");
                    return 0;
            }
        }

        printf("Enter customer name: ");
        scanf(" %s", (*customers)[*count].name);

        printf("Enter customer email: ");
        scanf("%s", (*customers)[*count].email);

        printf("Enter customer phone number: ");
        scanf("%d", &(*customers)[*count].phone_number);

        printf("Enter customer address: ");
        scanf("%s", (*customers)[*count].address);

        (*customers)[*count].ID[0] = '\0';
        (*count)++;

    }


}