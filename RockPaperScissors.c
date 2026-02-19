#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main()
{
	
	int user,computer,m = 0,n = 0;
    char agree,yes = 'Y',no = 'N';
	while(1)
	{
		srand(time(0));
		printf("****************************Welcome To Rock Paper Scissors******************************\n");
		printf("1.Rock\n");
		printf("2.Paper\n");
		printf("3.Scissor\n");
		printf("4.Exit\n");
        printf("****************************************************************************************\n");
		printf("Enter Your Choice:");
		scanf("%d",&user);
        printf("Score: User %d - Computer %d\n", m, n);
		
		if(user == 1)
		{
			printf("User Chose Rock!\n");
			
		}
		else  if(user == 2)
		{
			printf("User Chose Paper!\n");
		}
		else  if(user == 3)
		{
			printf("User Chose Scissor!\n");
		}
		else  if(user == 4)
		{
			printf("Exiting The Program..........");
			break;
		}
		
		computer = rand() %3 + 1;
		
		if(computer == 1)
		{
			printf("Computer Chose Rock!\n");
			
		}
		else  if(computer == 2)
		{
			printf("Computer Chose Paper!\n");
		}
		else  if(computer == 3)
		{
			printf("Computer Chose Scissor!\n");
		}
		
		
		//Game Logic
		if(user == computer)
		{
			printf("Draw!,Try Again.\n");
            continue;
		}
		
		if(user == 1 && computer == 3)
		{
			printf("The User Wins!\n");
			m++;
		}
		else if(user == 2 && computer == 1)
		{
			printf("The User Wins!\n");
            m++;
		}
		else if(user == 3 && computer == 2)
		{
			printf("The User Wins!\n");
            m++;
		}
		else
		{
			printf("The Computer Wins!\n");
            n++;
		}
        printf("Do You Want To Play Again? (Y/N):");
        scanf(" %c", &agree);
        if(agree == 'Y' || agree == 'y')
         {   printf("You Chose %c\n", agree);
            continue;
        }
        else if(agree == 'N' || agree == 'n')
        {   printf("You Chose %c\n", agree);
            printf("Exiting The Program..........\n");
            break;
            
        }
        else
        {
            printf("Invalid Choice! Exiting The Program..........\n");
            break;
        }
	}
    printf("\n");
    printf("****************************Game Over!******************************\n");
    printf("Final Score: User %d - Computer %d\n", m, n);
	return 0;
}