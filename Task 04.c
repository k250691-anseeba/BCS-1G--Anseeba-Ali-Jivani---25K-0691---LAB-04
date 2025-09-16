# include<stdio.h>

int main(){
	
	//Task 04 - pizza crust.

	int total_cost = 21;
	//defining cost in this case as $21.
	//will combine all codes in question 10.

	int crust;
	printf("Choose your preferred crust type.\n");
	printf("1. Regular crust  2. Thin crust  3. Stuffed crust\n");
	scanf("%d", &crust);
	
	if (crust == 1){
    	printf("Your total cost is $ %d" , total_cost);	
	}
	else if (crust == 2){
		total_cost = total_cost + 1;
		//Thin crust costs $1.
	    printf("Your total cost is $ %d" , total_cost);	
	}
	else if (crust == 3){
		total_cost = total_cost + 2;
		//Stuffed crust costs $2.
	    printf("Your total cost is $ %d" , total_cost);	
	}
	else{ 
	printf("Invalid Input.");
	}

	return 0;
}
