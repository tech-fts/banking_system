#include <stdio.h>
#include <string.h>
#include "./include/customer.h"
#include "./include/account.h"

void* memory_allocate(int initial_capacity, size_t element_size){
    void *ptr = malloc(initial_capacity * element_size);
    if(ptr == NULL){
        perror("Memory allocation failed");
        exit(EXIT_FAILURE);
    }
    return ptr;
}

void register_and_createAccount(){

}

int main(){
    printf("Welcome to OUR Banking Managment System");

    int initial_capacity = 5, count = 0;

    Account *accounts  = memory_allocate(initial_capacity, sizeof(Account));
    Customer *customer = memory_allocate(initial_capacity, sizeof(Customer));

    int mainOPT;
    printf("1. register and account create: \n");
    printf("2. register account only: \n");
    printf("3. create account for exsting user: \n");

    scanf("%d", &mainOPT);

    switch(mainOPT){
        case 1:
            register_and_createAccount(Account *account, Customer *customer, count);
        case 2:
            create_customer();
        case 3:
            create_account();

    }
    return 0;
}