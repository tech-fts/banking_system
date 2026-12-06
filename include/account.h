#ifndef ACCOUNT_H
#define ACCOUNT_H

typedef struct{
    char customerID[30];
    char accountId[30];
    float amount;
    char account_type[20];
} Account;

void create_account(Account **accounts, int *capacity, int *count);

#endif //account