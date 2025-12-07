#include <stdio.h>
#include <string.h>
#include <stdbool.h> //Condition either True or False
bool login(){
    const char stored_pin[] ="1234";
    char entered_pin[10];

    int attempts =0;
    const int max_attempts =3;

        while (attempts<max_attempts) {
            printf("Enter your pin:");
            scanf("%4s",entered_pin);

           if (strcmp(entered_pin,stored_pin)== 0){
                printf("Login Succesful.\n");
                return true;
           }
           else {
                attempts++;
                printf("Incorrect PIN. Attempts remaining: %d\n",max_attempts-attempts);
           }
        }
        printf("Maximum attempts reached. Access Denied. \n");
        return false;
}

void dispayATMOptions(){
        printf("\n=====ATM MENU=====\n");
        printf("1. Balance Enquiry\n");
        printf("2. Deposit\n");
        printf("3. Withdraw\n");
        printf("4. Exit\n");

}

    int main(){

        if (login()){
            printf("Welcome to the ATM.\.n");
    //ATM options

}  else{
    printf("System Locked.\n");
}
    return 0;
}
