#include <stdio.h>
int main()
//Question 1

{
	int flavor;
	printf("Enter the flavor of your ice cream \n1 for vanilla:\n2 for chocolate:\n3 for strawberry:\n"); 
	scanf("%d",&flavor);
	
	switch(flavor){
		case 1: printf("You chose vanilla");
		break;
		case 2: printf("You chose chocolate");
		break;
		case 3: printf("You chose strawberry");
		break;
		default: printf("Invalid flavor");
	}
	return 0;
}
