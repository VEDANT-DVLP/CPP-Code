#include<stdio.h>
int multiplication(int a,int b)
{
	int result=a*b;
	return printf("Multiplication = %d",result);	
}
int sum(int a,int b)
{
	int result=a+b;
	return printf("Sum = %d",result);
}
int sub(int a,int b)
{
	int result=a-b;
	return printf("Substraction = %d",result);
}
int div(int a,int b)
{
	int result=a/b;
	return printf("Division = %d",result);
}

int avg()
{
	int i,arr[6];
	int sum = 0;
	float average;
	printf("enter numbers : ");
	for(i=0;i<6;i++)
	{
		scanf("%d",&arr[i]);
		sum = sum + arr[i];
	}
	average = sum / 6.0;
	
	return printf("Average = %.2f",average);
	
}

int main()
{
	int choice,x,y;
	printf("\n1. Multiplication :\n");
	printf("2. Sum :\n");
	printf("3. Substraction :\n");
	printf("4. Division :\n");
	printf("5. Average :\n");
	printf("enter your choice :");
	scanf("%d",&choice);
	
	printf("Enter first number :");
	scanf("%d",&x);
	printf("Enter second number :");
	scanf("%d",&y);
	if(choice == 1)
	{
	multiplication(x,y);
	}
	else if(choice == 2)
	{
	sum(x,y);
	}
	else if(choice == 3)
	{
	sub(x,y);
	}
	else if(choice == 4)
	{
	div(x,y);
	}
	else if(choice == 5)
	{
		avg();
	}
	else
	{
		printf("Invalid choice !");
	}
	return 0;
}
