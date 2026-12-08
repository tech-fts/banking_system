#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "customer.h"
#include "account.h"
#include "../lib/memory_utils.h"

void register_and_createAccount(Account **accounts, Customer **customers, int *capacity, int *count){
// can we check null for list pointer?
    if(accounts == NULL || customers == NULL || capacity == NULL || count == NULL){
        printf("Memory allocation failed");
        return;
    }

    create_customer(customers, capacity, count);
    create_account(accounts, capacity, count);

    printf("Finished reister and account.\n");
}

int main(){
    printf("Welcome to OUR Banking Managment System");

    int initial_capacity = 5, count = 0;

    Account *accounts  = memory_allocate(initial_capacity, sizeof(Account));
    Customer *customers = memory_allocate(initial_capacity, sizeof(Customer));

    int mainOPT;
    printf("1. register and account create: \n");
    printf("2. register account only: \n");
    printf("3. create account for exsting user: \n");

    scanf("%d", &mainOPT);

    switch(mainOPT){
        case 1:
            register_and_createAccount(&accounts, &customers, &initial_capacity, &count);
            break;
        case 2:
            create_customer(&customers, &initial_capacity, &count);
            break;
        case 3:
            printf("Creating an account for an existing customer is not implemented yet.\n");
            break;
        default:
            printf("Invalid option.\n");
            break;

    }

    free(accounts);
    free(customers);
    return 0;
}