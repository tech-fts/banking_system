#include <stdio.h>
#include <string.h>
#include "./include/customer.h"
#include "./lib/memory_utils.c"

void create_customer(Customer **customers, int *capacity, int *count){

    if(customer == NULL || *capacity == NULL || *count == NULL){
        printf("Memory allocation failed");
        return;
    }

    int extendOpt;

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
                    *customers = memory_reallocate(*customers, *capacity, sizeof(Customer));
                    printf("Memory extended to %d customers.\n", *capacity);
                    break; // Added 'break' so it doesn't fall through to case 2
                case 2:
                    return; // Returns to main() cleanly instead of killing the whole program
                default:
                    printf("Invalid option. Exiting.\n");
                    return;
            }
        }

        printf("Enter customer name");
        scanf("%s", (*customer)[*count].name);

        printf("Enter customer name");
        scanf("%s", (*customer)[*count].email);

        printf("Enter customer name");
        scanf("%s", (*customer)[*count].phone_number);

        printf("Enter customer name");
        scanf("%s", (*customer)[*count].address);

        (*count)++;

    }


}