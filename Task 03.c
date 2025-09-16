# include <stdio.h>

int main(){
	
	//Ask user if they want 1, 2 or 3 pizzas_Task03
	int numberof_pizza;
	
	printf("How many pizzas do you want to order? 1,2 or 3?  ");
	scanf("%d", &numberof_pizza);
	
	switch (numberof_pizza){
	case 1: printf("Your bill for 1 small pizza is $8.");
	break;
	
	case 2: printf("Your bill for 2 small pizzas is $15.");
	break;
	
	case 3: printf("Your bill for 3 small pizzas is $21.");
	break;
	
	default: printf("Invalid Input");
}
	return 0;
}





