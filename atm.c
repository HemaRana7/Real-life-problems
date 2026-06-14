//ATM withdraw simulator
#include<stdio.h>
int main(){
int balance,withdraw;
printf("Enter your balance\n");
scanf("%d",&balance);
printf("Enter your withdraw\n");
scanf("%d",&withdraw);
if(withdraw>balance){
	printf("Transaction rejected! Insufficient balance\n");
	
}
else if(withdraw % 100 !=0) {
	printf("Transaction rejected! Amount must be a multiple of 100 \n");
}
else{
	balance=balance-withdraw;
	printf("You withdrawn :%d",withdraw);
	printf("Your good balance : %d",balance);
}
}