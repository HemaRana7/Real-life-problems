#include<stdio.h>
int main(){
	float unit;
	float Amount;
	
	printf("Enter the units\n");
	scanf("%f",&unit);
	if(unit<=100){
		Amount=unit*0.10;
	}
	else if(unit<=300){
		Amount=(100*0.10)+((unit-100)*0.15);
	}
	else if(unit>300){
		Amount=(100*0.10)+(200*0.15)+((unit-300)*0.20);
	}
	printf("The total amount is $ %0.2f",Amount);
}