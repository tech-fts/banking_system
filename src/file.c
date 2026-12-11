#include <stdio.h>
#include "account.h"
#include "customer.h"
#include "file.h"

void save_customer(Customer *customers, int *count){
    if (customers == NULL || count == NULL){
        printf("Count are empty");
        return;
    }

    FILE *fptr = fopen("data/customers.csv", "a");

    if(fptr == NULL){
        printf("failed to open file");
        return;
    }

    fseek(fptr, 0, SEEK_END);

    if(ftell(fptr) == 0){
        fprintf(fptr, "Customer_ID, name, email, phone, address\n");
    }

    for(int i = 0; i < *count; i++){
        fprintf(fptr, "%s,%s,%s,%d,%s\n",
                customers[i].ID,
                customers[i].name,
                customers[i].email,
                customers[i].phone_number,
                customers[i].address);
    }

    printf("customer data added\n");
    fclose(fptr);
}

void save_account(Account *accounts, int *count){
    if(count == NULL || accounts == NULL){
        printf("count is empty");
        return;
    }

    FILE *fptr = fopen("data/accounts.csv", "a");

    if(fptr == NULL){
        printf("file not opened");
        return;
    }

    fseek(fptr, 0, SEEK_END);

    if(ftell(fptr) == 0){
        fprintf(fptr, "Customer_ID,Account_ID,amount,account_type\n");
    }

    for (int x = 0; x < *count; x++) {
        fprintf(fptr, "%s,%s,%.2f,%s\n",
                accounts[x].customerID,
                accounts[x].accountId,
                accounts[x].amount,
                accounts[x].account_type);
    }

    printf("account created finished\n");
    fclose(fptr);
}