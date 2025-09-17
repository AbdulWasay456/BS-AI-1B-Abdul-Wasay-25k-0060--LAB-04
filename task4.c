#include <stdio.h>
int main()
//Question4
{
	//Question 3 data is going to be used here
	int scoops;
	double total_cost;
	printf("How many scoops do you want 1, 2 or 3? \n");
	scanf("%d",&scoops);
	
	switch(scoops){
		case 1 : total_cost = 2.00;
		break;
		case 2 : total_cost = 3.50;
		break;
		case 3 : total_cost = 4.50;
		break;
	}
	//Question 4 program
	int cones;
	printf("What type of cone would you prefer? \nType 1 for regular cone \nType 2 for waffle cone\n");
	scanf("%d",&cones);
	
	switch(cones){
		case 1 : total_cost = total_cost + 0.50;
		         printf("Your total cost is : %.2f",total_cost);
	    break;
	    case 2 : total_cost = total_cost + 1.00;
		         printf("Your total cost is : %.2f",total_cost);
	    break;
	}
	
}
