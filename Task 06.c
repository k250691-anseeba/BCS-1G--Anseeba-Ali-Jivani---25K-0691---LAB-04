# include <stdio.h>

int main(){
	
	//Task 06 - 10% discount between 11 am and 2 pm.
	
	float total_cost = 23.5;
	//defining cost in this case as $23.5.
	//cost breakup- $21 for 3 small pizzas, $1 thin crust & $1.5 for extra cheese.
	//will combine all codes in question 10.
	
	int time;
	float discount;
	printf("Enter current time in the format 0-23.\n");
	scanf("%d", &time);
	
	if (time >= 11 && time <= 14){
		discount = total_cost * 0.1;
		total_cost = total_cost - discount;
		printf("You are eiligible for a 10 percent discount.\n");
		printf("Your total bill now is $ %f", total_cost);
	}
	
	else{
		printf("Your total bill now is $ %f", total_cost);
	}
	
	return 0;
}

