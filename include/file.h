#ifndef FILE_H
#define FILE_H

#include "customer.h"
#include "account.h"

//customer
void save_customer(Customer *customers, int *count);
void read_customer(Customer **customers, int *count);

//account
void save_account(Account *accounts, int *count);
void read_account(Account **accounts, int *count);
#endif