#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main()
{
	int Guess,Secret;
    srand(time(0));
    Secret = rand() % 100 + 1; //Generate Random Number Between 1-100
	while(1)
	{
	printf("-------------Number Guessing Game-------------\n");
	printf("Guess A Number from 1-100:\n");
	scanf("%d",&Guess);
	if(Guess > Secret)
	{
		printf("TOO HIGH!,Try Again\n");
	}
	else if(Guess < Secret)
	{
		printf("TOO LOW!,Try Again\n");
	}
	else
	{
		printf("YOU Guessed The Right Number!\n");
		break;
	}
	
   }

	return 0;
 }