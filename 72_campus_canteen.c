/*A campus canteen uses prepaid cards. 
Write a C program to process one purchase and update the card balance through a pointer argument. 
Define int makePayment(int *balance, int amount). 
Return 1 when payment succeeds and 0 otherwise. The caller must print the transaction status and the final card balance.
Constraints and requirements.
The initial balance is a non-negative integer. The purchase amount is an integer. 
Approve only positive amounts that do not exceed the available balance. 
An unsuccessful transaction must leave the original balance unchanged. */
#include<stdio.h>
int makePayment(int *balance,int amount){
    if (*balance>amount){
        *balance-=amount;
        return 1;
    }
    else return 0;
}
int main(){
    int bal,pur;
    printf("Enter balance amount: ");
    scanf("%d",&bal);
    printf("Enter purchasing amount: ");
    scanf("%d",&pur);
    int *j=&bal;
    int k=makePayment(&bal,pur);
    if (k==1){
        printf("Payment Approved\n");
        printf("Remaining Balance:%d",bal);
    }
    else printf("Payment Failed");
    return 0;
}