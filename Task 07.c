# include <stdio.h>

int main(){
	
	// Task 07 - $2 off on student ID
	
	float total_cost = 21.15;
	//defining cost in this case as $21.15.
	//cost breakup- $21 for 3 small pizzas, $1 thin crust, $1.5 for extra cheese & then 10% for bought at 11 am.
	//will combine all codes in question 10.
	
	char ID[10];
	printf("Do you have a student ID?");
	printf("\nEnter yes or no.\n");
	scanf(" %c", &ID);

	if (ID == 'yes' || 'Yes' || 'YES'){
		total_cost = total_cost - 2;
	    printf("\nYour total cost is $ %f", total_cost);	
	}
	else if (ID == 'no' || 'NO' || 'No'){
	    printf("\nYour total cost is $ %f" , total_cost);	
	}
	else{
		printf("Invalid Input.");
	}
	return 0;
}


