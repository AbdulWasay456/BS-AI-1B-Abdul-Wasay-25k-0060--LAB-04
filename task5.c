#include <stdio.h>
int main()
//Question5
{

    char sprinkles;
      
    printf("do you want Sprinkles?\nEnter Y for yes \nN for no \n");
    scanf("%s",&sprinkles);
    
    switch(sprinkles){
    	case 'Y': total_cost = total_cost + 0.75;
    	          printf("Your total is : %.2f",total_cost);
    	break;
    	case 'N': printf("Your total is : %.2f",total_cost);
	}
	return 0;
}
