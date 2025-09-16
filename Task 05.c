# include <stdio.h>
 
int main(){

	//extra cheese_Task05
	
	float total_cost = 22;
	//defining cost in this case as $22.
	//cost breakup- $21 for 3 small pizzas & $1 thin crust.
	//will combine all codes in question 10.

	char cheese[10];
	printf("Would you like extra cheese on your pizza?");
	printf("\nEnter yes or no.\n");
	scanf(" %s", &cheese);
	
	if (cheese == 'yes' || 'Yes' || 'YES'){
		total_cost = total_cost + 1.5;
	    printf("\nYour total cost is $ %f", total_cost);	
	}
	else if (cheese == 'no' || 'NO' || 'No'){
	    printf("\nYour total cost is $ %f" , total_cost);	
	}
	else {
	printf("Invalid Input.");
	}
	return 0;
}
	
	
