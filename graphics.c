#include<stdio.h>
#include<string.h>
int main()
{
	int pin,No,age;
	char name;
	printf("Welcome to my bank :");
	printf("\n\n");
	printf("Enter Account PIN :");
	scanf("%d",&pin);
	if(pin==123){
		int choice;
		printf("1. Accont ballance :\n");
		printf("2. Account holder details :\n");
		printf("3. Add new Account :\n");
		
	printf("enter your choice :");
	scanf("%d",&choice);
	
	switch (choice)
	{
		case 1:
			printf("Account ballance = 50000");
		break;
		
		case 2:
		printf("Account holder information :\n\n");
		printf("Account holder : vedant ganesh shinde\n");
		printf("holder's age : 18\n");
		printf("holder's mobo no. : 9970797869\n");
			break;
			
		case 3:
			
			printf("\nEnter holders age :");
			scanf("%d",&age);
			if(age<16)
			{
				printf("You are not eligible !");
				break;
			}
			else{
			printf("Enter Holders Mobile no :");
			scanf("%d",&No);
			printf("Enter holders name :");
			scanf("%s",&name);
			printf("Account created :");
		}
			break;
		
			
			default:
				printf("Invalid choise :\n");
	}
	
}
else
{
	printf("Enter correct PIN !");
	
}

return 0;
}
