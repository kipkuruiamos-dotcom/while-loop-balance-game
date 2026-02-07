//program to display while loop
/*
Description:program to display while loop
Name:AMOS KIPKURUI
Reg no:BDSA-03-0013/2026
*/
#include<stdio.h>
int main(){
	float balance,withdrawal;
	printf("enter the initial account balance:");
	scanf("%f",&balance);
	while(balance>0){
		printf("current balance:%.2f\n",balance);
		printf("enter amount to withdraw:");
		scanf("%f",&withdrawal);
		balance-=withdrawal;
	}
	printf("final balance:%.2f.account empty\n",balance);
	return 0;
	
}