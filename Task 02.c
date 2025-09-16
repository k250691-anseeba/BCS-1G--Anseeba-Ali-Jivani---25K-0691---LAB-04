# include <stdio.h>

int main(){
	
	//Task02
	int quantity;
	
	printf("A small pizza costs $8.");
	printf("\nHow many pizzas do you want to order?  ");
	scanf("%d", &quantity);
	
	if (quantity > 1){
	printf("\nCheck our multi-pizza deals.");
	}
	
	else {
	printf("\nYour total bill is $8.");
	}
	
	return 0;	
}


