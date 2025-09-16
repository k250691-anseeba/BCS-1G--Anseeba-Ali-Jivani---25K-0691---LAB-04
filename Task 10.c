# include <stdio.h>

int main(){

	//Ask user to choose a pizza size_Task01
	int size;
	printf("Choose a pizza size from 1, 2 or 3: \n 1.small 2.medium 3.large \n ");
	scanf("%d", &size);
	
	switch(size){
	case 1: printf("Your chosen size is small.");
	break;
	
	case 2: printf("Your chosen size is medium.");
	break;
	
	case 3: printf("Your chosen size is large.");
	break;
	
	default: printf("Invalid Input.");
}
	
	//Task02
	int quantity;
	
	printf("\nA small pizza costs $8.\n");
	printf("\nHow many pizzas do you want to order?  ");
	scanf("%d", &quantity);
	
	if (quantity > 1){
	printf("\nCheck our multi-pizza deals.");
	}
	
	else {
	printf("\nYour total bill is $8.");
	}
	
	//Ask user if they want 1, 2 or 3 pizzas_Task03
	int numberof_pizza;
	float total_cost;
	
	printf("\nHow many pizzas do you want to order? 1,2 or 3?  ");
	scanf("%d", &numberof_pizza);
	
	switch (numberof_pizza){
	case 1: printf("\nYour bill for 1 small pizza is $8.\n");
	total_cost = 8;
	break;
	
	case 2: printf("\nYour bill for 2 small pizzas is $15.\n");
	total_cost = 15;
	break;
	
	case 3: printf("\nYour bill for 3 small pizzas is $21.\n");
	total_cost = 21;
	break;
	
	default: printf("Invalid Input");
}

	//Task 04 - pizza crust.
    int crust;
	printf("\nChoose your preferred crust type.\n");
	printf("1. Regular crust  2. Thin crust  3. Stuffed crust\n");
	scanf("%d", &crust);
	
	if (crust == 1){
    	printf("\nYour total cost is $ %f\n" , total_cost);	
	}
	else if (crust == 2){
		total_cost = total_cost + 1;
		//Thin crust costs $1.
	    printf("\nYour total cost is $ %f\n" , total_cost);	
	}
	else if (crust == 3){
		total_cost = total_cost + 2;
		//Stuffed crust costs $2.
	    printf("\nYour total cost is $ %f\n" , total_cost);	
	}
	else{ 
	printf("Invalid Input.");
	}

	//extra cheese_Task05
	char cheese[10];
	printf("\nWould you like extra cheese on your pizza?");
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

	//Task 06 - 10% discount between 11 am and 2 pm.
	int time;
	float discount;
	printf("\nEnter current time in the format 0-23.\n");
	scanf("%d", &time);
	
	if (time >= 11 && time <= 14){
		discount = total_cost * 0.1;
		total_cost = total_cost - discount;
		printf("\nYou are eiligible for a 10 percent discount.\n");
		printf("\nYour total bill now is $ %f", total_cost);
	}
	
	else{
		printf("\nYour total bill now is $ %f\n", total_cost);
	}
	
	// Task 07 - $2 off on student ID
	char ID[10];
	printf("\nDo you have a student ID?");
	printf("\nEnter yes or no.\n");
	scanf(" %s", &ID);

	if (ID == 'yes' || 'Yes' || 'YES'){
		total_cost = total_cost - 2;
	    printf("\nYour total cost is $ %f\n", total_cost);	
	}
	else if (ID == 'no' || 'NO' || 'No'){
	    printf("\nYour total cost is $ %f\n" , total_cost);	
	}
	
	
	//Task 08 - free garlic bread
	int garlic;
	printf("\nHow many small pizzas with stuffed crust did you order?   ");
	scanf("%d", &garlic);
	
	if (garlic >= 3){
		printf("\nYou get free garlic bread.\n\n");
	}

	//Task 09 - delivery or pick-up
    int deliver;
	printf("Do you want delivery or pick-up?\n");
	printf("1. Delivery   2. Pick-up\n");
	printf("Choose either 1 or 2.\n");
	
	scanf("%d", &deliver);
	
	switch (deliver){
		case 1: total_cost = total_cost + 3;
		printf("\nYour final cost is %f\n" ,total_cost);
		break;
		
		case 2: printf("\nYour final cost is %f\n" ,total_cost);
		break;
	}
	
	//Task 10 - Print a receipt with the final amount and any free items.
	printf("\n\nYOUR FINAL BILL AMOUNT IS %f\n" , total_cost);
	if (garlic >= 3){
		printf("\nYOU GET A FREE GARLIC BREAD.");
	}

    return 0;

}


