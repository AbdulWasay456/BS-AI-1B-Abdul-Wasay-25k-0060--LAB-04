#include <stdio.h>
int main()
//Question 7

{
	//Question 3-6 data is going to be used here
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
    	         printf("\nNo discount ");
    	break;
    	case 6 : 
		case 7 :   (total_cost = total_cost*0.9); 
		           printf("\ndiscount is applicable");
	    break;
	}
//Question 7 program

   int age;
   printf("\nEnter your age\n");
   scanf("%d",&age);
   
   if (age < 12){
   	  total_cost = total_cost - 1.00;
   	  printf("\nYou are eligible for discount on age ");
   	  printf("\nYour total is : %.2f",total_cost);
   }
   else{
   	  printf("Sorry you are not eligible for discount on age");
   }
   
   //Question 8 program
   if(scoops == 3 && cones ==2){
   	printf("\nYou get a free topping");
   }
   return 0;
 }
