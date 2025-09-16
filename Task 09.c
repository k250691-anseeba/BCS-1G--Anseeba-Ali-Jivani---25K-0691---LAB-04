#include <stdio.h>

int main(){
	
	//Task 09 - delivery or pick-up
	
	float total_cost = 19.15;
	//defining cost in this case as $19.15.
	//cost breakup- $21 for 3 small pizzas, $1 thin crust, 
	//$1.5 for extra cheese, then 10% for bought at 11 am & $2 off on student ID.
	//will combine all codes in question 10.
	
	
	int deliver;
	printf("Do you want delivery or pick-up?\n");
	printf("1. Delivery   2. Pick-up\n");
	printf("Choose either 1 or 2.\n");
	
	scanf("%d", &deliver);
	
	switch (deliver){
		case 1: total_cost = total_cost + 3;
		printf("Your final cost is %f" ,total_cost);
		break;
		
		case 2: printf("Your final cost is %f" ,total_cost);
		break;
	}

	return 0;
}

