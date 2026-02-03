#include <stdio.h>

struct Account {
    int accNo;
    char name[50];
    float balance;
};

int main() {
    struct Account a[10];
    int n = 0, choice, i, acc;
    float amt;

    while (1) {
        printf("\n1.Create 2.Deposit 3.Withdraw 4.View 5.Exit\n");
        printf("Choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Account No: ");
            scanf("%d", &a[n].accNo);
            printf("Name: ");
            scanf("%s", a[n].name);
            printf("Balance: ");
            scanf("%f", &a[n].balance);
            n++;
        }

        else if (choice == 2) {
            printf("Account No: ");
            scanf("%d", &acc);
            printf("Amount: ");
            scanf("%f", &amt);
            for (i = 0; i < n; i++)
                if (a[i].accNo == acc)
                    a[i].balance += amt;
        }

        else if (choice == 3) {
            printf("Account No: ");
            scanf("%d", &acc);
            printf("Amount: ");
            scanf("%f", &amt);
            for (i = 0; i < n; i++)
                if (a[i].accNo == acc && a[i].balance >= amt)
                    a[i].balance -= amt;
        }

        else if (choice == 4) {
            for (i = 0; i < n; i++)
                printf("%d %s %.2f\n", a[i].accNo, a[i].name, a[i].balance);
        }

        else if (choice == 5) {
            break;
        }
    }
    return 0;
}