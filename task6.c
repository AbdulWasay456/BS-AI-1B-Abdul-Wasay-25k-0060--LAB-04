#include <stdio.h>
int main()
//Question 6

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
	    break;
	    case 2 : total_cost = total_cost + 1.00;
	    break;
	}
//Question 5 program
    char sprinkles;
      
    printf("do you want Sprinkles?\nEnter Y for yes \nN for no \n");
    scanf("%s",&sprinkles);
    
    switch(sprinkles){
    	case 'Y': total_cost = total_cost + 0.75;
    	 printf("Your total before discount : %.2f",total_cost);
    	break;
    	case 'N': total_cost = total_cost;
    	 printf("Your total before discount : %.2f",total_cost);
	}
	
//Question 6 program 

    int day;
    printf("\nEnter what day is today \n1 for monday .... 7 for sunday\n");
    scanf("%d",&day);
    
    switch(day){
    	case 1: 
		case 2: 
		case 3: 
		case 4: 
		case 5:  total_cost = total_cost ;
    	         printf("No discount and Your total is : %.2f",total_cost);
    	break;
    	case 6 : 
		case 7 :   (total_cost = total_cost*0.9); 
		           printf("Your total After discount is : %.2f",total_cost);
	    break;
	}
    
    return 0;
    
 }
