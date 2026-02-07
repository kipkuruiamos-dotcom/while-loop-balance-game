//program to display while loop
/*
Description:program to display while loop
Name:AMOS KIPKURUI
Reg no:BDSA-03-0013/2026
*/
#include<stdio.h>
#include <stdlib.h>
#include<time.h>
int main(){
	int secret,guess,attempts=0;
	secret=(rand()%20)+1;
	printf("i'm thinking of a number between 1 and 20\n");
	while(guess!=secret){
		printf("enter your guess:");
		scanf("%d",&guess);
		attempts++;
		if(guess>secret){
			printf("too high!\n");
		}
		else if(guess<secret){
			printf("too low!\n");
		}
		else{
			printf("congratulations!you got it in %D attempts\n",attempts);
			
		}
		return 0;
	}
	
}
