#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
int main()
{
	srand(time(NULL));
	char guess[7], word[7], play[1];
	int var1, var2=0, var3=0, var4[7]={0}, var5, var6, var7, var8, var9, random, streak=0, pb=0;
	FILE *file;
	do
	{
		var8=0;
		var1=5;
		do
		{
			printf("Enter Difficulty level\n");
			printf("1. Easy (4 words)\n");
			printf("2. Medium (5 words)\n");
			printf("3. Hard (6 words)\n");
			printf("4. Extreme (7 words)\n\n");
			printf("Enter: ");
			scanf("%d", &var9);
			if(var9<=0 || var9>=5)
				{
					var9=0;
					printf("Invalid Input, try again\n");
				}
			else
				{
					var9+=3;
				}
		}
		while (var9==0);
		switch (var9)
		{
			case 4:
       	    	file=fopen("wordle4.txt", "r");
       	    	break;
       	 	case 5:
       	    	file=fopen("wordle5.txt", "r");
            	break;
        	case 6:
            	file=fopen("wordle6.txt", "r");
            	break;
        	case 7:
            	file=fopen("wordle7.txt", "r");
            	break;
		}
		random=rand()%100;
		for (int t=0; t<=random; t++)
		{
			fscanf(file, "%s", word);
		}
		fclose(file);
		printf("______  ___ _____ _   __   __  _    _  _____ ______ ______ _      _____ \n");
    	printf("|  _  \\/ _ \\_   _| |  \\ \\ / / | |  | ||  _  || ___ \\|  _  \\ |    |  ___|\n");
    	printf("| | | / /_\\ \\| | | |   \\ V /  | |  | || | | || |_/ /| | | | |    | |__  \n");
    	printf("| | | |  _  || | | |    \\ /   | |/\\| || | | ||    / | | | | |    |  __| \n");
    	printf("| |/ /| | | || |_| |____| |   \\  /\\  /\\ \\_/ /| |\\ \\ | |/ /| |____| |___ \n");
    	printf("|___/ \\_| |_/\\___/\\____/\\_/    \\/  \\/  \\___/ \\_| \\_||___/ \\_____/\\____/\n\n\n");
		printf(" _____ __   _  ___  _      _      _____ _   __ _____  ______               \n");
    	printf("/  __ \\  | | |/ _ \\| |    | |    |  ___| \\ |  |  __ \\|  ____|              \n");
    	printf("| /  \\/  |_| / /_\\ \\ |    | |    | |__ |  \\| |  |  \\/| |__                \n");
    	printf("| |   |   _  |  _  | |    | |    |  __||  .`  | | __ |  __|               \n");
    	printf("| \\__/\\  | | | | | | |____| |____| |___|  |\\  | |_\\ \\| |___               \n");
    	printf(" \\____/\\_| |_\\_| |_/\\_____/\\_____/\\____/\\_| \\_/\\____/\\_____/             \n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n");
		for (int i=1; i<=6; i++)
		{
			do
			{
				var6=0;
				printf("Enter you guess number %d: ", i);
				scanf("%s", &guess);
				if (strlen(guess)!=var9)
				{
					var6++;
				}
				for (int q=0; q<var9; q++)
				{
					if (guess[q]<=64 || guess[q]>=91 && guess[q]<=96 || guess[q]>=123)
					{
						var6++;
					}
				}
				if (var6!=0)
				{
					printf("Invalid input, Try again\n");
				}
			}
			while(var6!=0);
			for (int o=0; o<var9; o++)
			{
				if (guess[o]>=97)
				{
					guess[o]=guess[o]-32;
				}
			}
			if(strcmp(guess,word)==0)
			{
				streak++;
				if (streak>=pb)
					{
						pb=streak;
					}
				printf("\n\nYou guessed the word correctly!!!\n\n\n");
				break;
			}
			else 
			{
				if (var1!=0)
				{
					printf("\n\nIncorrect guess you have %d tries left try again\n", var1);
				}
				if (var1==0)
				{
					printf("\n\nYou ran out of guesses. The word was %s, Better luck next time\n\n\n", word);
					streak=0;
					break;
				}
				var1--;
				printf("Hints:\n");
				for (int j=0; j<var9; j++)
				{
					for (int k=0; k<var9; k++)
					{
						if (j==k)
						{
							if (guess[j]==word[k])
							{
								var2++;
								var4[k]=1;
								printf("The letter \033[1;32m%c\033[0m is in the right position on place %d\n", guess[j], j+1);
								break;
							}
						}
						if (j!=k) 
						{
							if (guess[j]==word[k] && guess[k]!=word[k] && guess[j]!=word[j])
							{
								if (var4[k]!=1)
								{
									var3++;
									var4[k]=1;
									printf("The letter \033[1;33m%c\033[0m on place %d is misplaced but is in the word somewhere else\n", guess[j], j+1);
									break;
								}
							}
						}
					}
				}
				for (int l=0; l<var9; l++)
				{
					var4[l]=0;
				}
				printf("%d of the letter(s) is/are in the right place\n", var2);
				printf("%d of the letter(s) is/are in the word but not in the right place\n\n\n", var3);
				var2=0;
				var3=0;
				continue;
			}
		}
		printf("You have a streak of: %d\n", streak);
		printf("Your personal best is: %d\n\n", pb);
		do 
		{
			var7=0;
			printf("Do you wanna play again? Y/N: ");
			scanf("%s", &play);
			if (strlen(play)!=1)
			{
				var7++;
			}
			else if (play[0]!=89 && play[0]!=78 && play[0]!=110 && play[0]!=121)
			{
				var7++;
			}
			else if (play[0]==110 || play[0]==78)
			{
				printf("See you again some other time, Thanks for playing.");
				break;
				var8=0;
			}
			else
			{
				var8++;
			}
			if (var7!=0)
			{
				printf("Invalid input, Try again\n");
			}
		}
		while(var7!=0);
	}
	while (var8!=0);
}

//reg add HKCU\Console /v VirtualTerminalLevel /t REG_DWORD /d 1 /f
