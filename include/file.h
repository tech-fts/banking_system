#ifndef FILE_H
#define FILE_H

#include <stdio.h>
#include <stdlib.h>
#include "./include/customer.h"
#include "./include/account.h"

//customer
void save_customer(Customer *customers, int *count);

//account
void save_account(Account *accounts, int *count);

#endif