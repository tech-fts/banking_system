#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "customer.h"
#include "account.h"
#include "../lib/memory_utils.h"
#include "file.h"

void register_and_createAccount(Account **accounts, Customer **customers, int *capacity, int *count){
// can we check null for list pointer?
    if(accounts == NULL || customers == NULL || capacity == NULL || count == NULL){
        printf("Memory allocation failed");
        return;
    }

    if(!create_customer(customers, capacity, count)){
        return;
    }
    create_account(accounts, capacity, count);

    save_customer(*customers, count);
    save_account(*accounts, count);

    printf("Finished register and account.\n");
}

int main() {
    printf("Welcome to OUR Banking Management System\n");

    int initial_capacity = 5, count = 0;
    int mainOPT;

    Account *accounts = memory_allocate(initial_capacity, sizeof(Account));
    Customer *customers = memory_allocate(initial_capacity, sizeof(Customer));

    if (accounts == NULL || customers == NULL) {
        printf("Memory allocation failed.\n");
        free(accounts);
        free(customers);
        return 1;
    }

    do {
        printf("\n===== MAIN MENU =====\n");
        printf("1. Register customer and create account\n");
        printf("2. Register customer only\n");
        printf("3. Create account for existing customer\n");
        printf("0. Exit\n");
        printf("Choice: ");

        scanf("%d", &mainOPT);

        switch (mainOPT) {
            case 1:
                register_and_createAccount(
                    &accounts, &customers,
                    &initial_capacity, &count
                );
                break;

            case 2:
                if (create_customer(&customers, &initial_capacity, &count)) {
                    save_customer(customers, &count);
                }
                break;

            case 3:
                printf("Creating an account for an existing customer is not implemented yet.\n");
                break;

            case 0:
                printf("Exiting system...\n");
                break;

            default:
                printf("Invalid option.\n");
                break;
        }

    } while (mainOPT != 0);

    free(accounts);
    free(customers);

    return 0;
}