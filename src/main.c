#include <stdio.h>
#include <string.h>
#include "./include/customer.h"
#include "./include/account.h"

void memory_allocate(int initial_capacity,int count){
    Account *accounts = malloc()
}
void register_andcreateAccount(){

}

int main(){
    printf("Welcome to OUR Banking Managment System");

    int initial_capacity = 5, count = 0;

    int mainOPT;
    printf("1. register and account create: \n");
    printf("2. register account only: \n");
    printf("3. create account for exsting user: \n");

    scanf("%d", &mainOPT);

    switch(mainOPT){
        case 1:
            memory_allocate(initial_capacity, count);
            register_andcreateAccount()
        case 2:
            create_customer();
        case 3:
            create_account();

    }
    return 0;
}