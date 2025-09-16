# include<stdio.h>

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
    return 0;
}



