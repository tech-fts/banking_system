#include <stdio.h>

void save_customer(Customer *customers, int *count){
    if (count == NULL){
        printf("Count are empty");
        return;
    }

    FILE *fptr = fopen("customer.csv", "w");

    if(fptr = NULL){
        printf("failed to open file");
        return;
    }

    fseek(fptr, 0, SEEK_END);

    if(ftell(fptr) == 0){
        fprintf(file, "Customer_ID, name, email, phone, address\n");
    }

    for(int i = 0; i < *count; i++){
        fprintf(fptr, "%d   %s  %s  %d  %s" , (*custoemrs)[*count].ID, (*custoemrs)[*count].name, (*custoemrs)[*count].email, (*custoemrs)[*count].phone_number, (*custoemrs)[*count].address );
    }

    printf("customer data added");
    fclose(fptr);
}

void save_account(Account *accounts, int *count){
    if(count == NULL || accounts == NULL){
        printf("count is empty");
        return;
    }

    FILE *fptr = fopen("account.csv", "w");

    if(fptr == NULL){
        printf("file not opened");
        return;
    }

    fseek(fptr, 0, SEEK_END);

    if(ftell(fptr) == 0){
        fprintf(fptr, "Customer_ID,Account_ID,amount,account_type\n")
    }

    for(int x = 0; x < *count; x++){
        fprintf(fptr, "%d       %d      %f      %s", (*account)[*count].customer_ID,(*account)[*count].account_ID, amount, account_type);
    }

    printf("account created finished");
    fclose(fptr);
}