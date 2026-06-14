#include<stdio.h>
int main(){
	int hour;
	float Amount;
	
	printf("Enter the hour\n");
	scanf("%d",&hour);
	if(hour<=1){
		Amount=5;
	}
	else if(hour>1){
		Amount=(5)+((hour-1)*3);
	
	if(Amount>25){
		Amount=25;
	}
}
	printf("The total amount is $ %0.2f",Amount);
}