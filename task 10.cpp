#include <stdio.h>
int main()
//Question 9

{
	//Question 3-8 data is going to be used here
	//Question 3 program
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
    scanf(" %c",&sprinkles);
    
    switch(sprinkles){
    	case 'Y': total_cost = total_cost + 0.75;
    	break;
    	
    	case 'N': total_cost = total_cost;
    	break;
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
    	break;
    	
    	case 6 : 
		case 7 :   (total_cost = total_cost*0.9); 
	    break;
	}
//Question 7 program

   int age;
   printf("\nEnter your age\n");
   scanf("%d",&age);
   
   if (age < 12){
   	  total_cost = total_cost - 1.00;
   }
   
   //Question 8 program
   if(scoops == 3 && cones ==2){
   	printf("\nYou get a free topping");
   }
   
   //Question 9 program
   
   int payment;
   printf("\nWhat payment will you use \n1 for cash \n2 for card payment\n ");
   scanf("%d",&payment);
   
   switch(payment){
   	
   	case 1 : printf("No processing fee ");
   	         printf("Your total payment is : %.2f",total_cost);
   	break;
   	case 2 : printf("There is a processing fee of $0.50 ");
   	         total_cost = total_cost  - 0.50;
   	         printf("Your total payment is : %.2f",total_cost);
   	break;       
   }
   return 0;
 }
