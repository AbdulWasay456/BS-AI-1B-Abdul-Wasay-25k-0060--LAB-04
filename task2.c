#include <stdio.h>
int main()
//Question 2

{
  int scoops;
  printf("The price for one scoop is $2.00 ");
  printf("\nHow many scoops do you want : " );
  scanf("%d",&scoops);
  
  if(scoops > 1){
  	printf("Please see our multi-scoop offers");
  }
	else{
		printf("Your total is $2.00");
	}
	return 0;
}
