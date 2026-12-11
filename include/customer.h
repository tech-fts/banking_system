#ifndef CUSTOMER_H
#define CUSTOMER_H

typedef struct {
    char ID[30];
    char name[100];
    char email[200];
    int phone_number;
    char address[400];
} Customer;

int create_customer(Customer **customers, int *capacity, int *count);
#endif // customer