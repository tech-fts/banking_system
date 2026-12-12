#ifndef ACCOUNT_H
#define ACCOUNT_H

#include "customer.h"

typedef struct{
    char customerID[30];
    char accountId[30];
    double amount;
    char account_type[20];
} Account;

void create_account(Account **accounts, int *capacity, int *count);
Customer *find_customer_id(Customer *customers, char *customer_name, int *count);
void open_account_for_existingUser(Account **accounts, Customer **customers, int *account_count, int *customer_count);

#endif //account