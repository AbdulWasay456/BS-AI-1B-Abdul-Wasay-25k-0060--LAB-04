#include <stdio.h>
int main()
//Question 3

{
	int scoops;
	double total_cost;
	printf("How many scoops do you want 1, 2 or 3? \n");
	scanf("%d",&scoops);
	
	switch(scoops){
		case 1 : total_cost = 2.00;
		printf("\nYour scoops are : %d",scoops) ;
		printf("\nYour total is : $ %.2f",total_cost);
		break;
		case 2 : total_cost = 3.50;
		printf("\nYour scoops are : %d",scoops);
		printf("\nYour total is : $ %.2f",total_cost);
		break;
		case 3 : total_cost = 4.50;
		printf("\nYour scoops are : %d",scoops);
		printf("\nYour total is : $ %.2f",total_cost);
		break;
	}
	return 0;
}
