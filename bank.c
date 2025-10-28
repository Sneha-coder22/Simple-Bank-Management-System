#include<stdio.h>
// variable for account
float balance =0;
char name[100];
int age;
 float amount;
// Function to create account
void createAccount() {
    printf("Enter your name and age: ");
    scanf(" %s\n%d", &name,&age); // input full name with spaces
    printf("Account created successfully");
}

// Function to deposit money
void deposit() {
    printf("Enter amount to deposit: Rs");
    scanf("%f", &amount);
    if (amount > 0) {
        balance += amount;
        printf("Rs%.2f deposited successfully.\n", amount);
    } else {
        printf("Invalid deposit amount.\n");
    }
}

// Function to withdraw money
void withdraw() {
    printf("Enter amount to withdraw: Rs");
    scanf("%f", &amount);
    if (amount <= balance && amount > 0) {
        balance -= amount;
        printf("Rs%.2f withdrawn successfully.\n", amount);
    } else {
        printf("Insufficient balance or invalid amount.\n");
    }
}

// Function to check balance
void checkBalance() {
    
    printf("Current balance: Rs%.2f\n", balance);
}

int main() {
    int choice;
    int created = 0;

    do {
        printf("\n==== BANK MANAGEMENT SYSTEM ====\n");
        printf("1. Create Account\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Check Balance\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                createAccount();
                created = 1;
                break;
            case 2:
                if (created)
                    deposit();
                else
                    printf("Please create an account first.\n");
                break;
            case 3:
                if (created)
                    withdraw();
                else
                    printf("Please create an account first.\n");
                break;
            case 4:
                if (created)
                    checkBalance();
                else
                    printf("Please create an account first.\n");
                break;
            case 5:
                printf("Thank you for using the Bank System. Goodbye!\n");
                break;
            default:
                printf("Invalid choice. Please select between 1to5.\n");
        }

    } while(choice != 5);

    return 0;
}
