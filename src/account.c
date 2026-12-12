#include <stdio.h>
#include <string.h>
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

Customer *find_customer_id(Customer *customers, char *customer_name, int *count)
{
    if (customers == NULL || customer_name == NULL || count == NULL){
        printf("Memory allocation failed");
        return NULL;
    }

    for (int i = 0; i < *count; i++) {
        if (strcmp(customers[i].name, customer_name) == 0) {
            return &customers[i]; // Return pointer to the found customer
        }
    }
    return NULL; // Return NULL if customer not found
}
void open_account_for_existingUser(Account **accounts, Customer **customers, int *account_count, int *customer_count){
    if (accounts == NULL || customers == NULL || account_count == NULL || customer_count == NULL){
        printf("Failed to allocated");
        return;
    }

    //how to check customer if account or not having
    char find_customer_name[100];
    printf("Enter customer name to find: ");

    scanf("%s", find_customer_name);

    if(find_customer_id(*customers, find_customer_name, customer_count) == NULL){
        printf("Customer not found\n");
        return;
    }

    customer = find_customer_id(*customers, find_customer_name, customer_count);
    printf("Customer found: %s\n", customer->name);
    accont_found = 0;

    for(int i = 0; i < *account_count; i++){
        if(strcmp((*accounts)[i].customerID, customer->ID) == 0){
            printf("Customer already has an account\n");
            account_found = 1;
            return;
        }
    }

    if(account_found == 0){
        printf("Cusomer does not have an account. Creating new account...\n");
        create_account(accounts, account_count, account_count);
    }
}

