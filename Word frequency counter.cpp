# define _CRT_SECURE_NO_WARNINGS
# include <stdio.h>	
# include <stdlib.h>
# include <string.h>

int main()
{
	int i,j,count=0,repeat,k=0;
	char* str = (char*)malloc(200 * sizeof(char));
	char** word = (char**)malloc(20 * sizeof(char*));
	for (i = 0; i < 20; i++)
	{
      word[i] = (char*)malloc(10 * sizeof(char));
	}
	char* temp = (char*)malloc(10 * sizeof(char));

	printf("Enter the string:");
	fgets(str, 200, stdin);
	str[strcspn(str, "\n")] = '\0';
	_strlwr(str);

	char* token = strtok(str, " ");
	while (token != NULL) 
	{
		strcpy(word[count++], token);
		token = strtok(NULL, " ");
	}


	for (i = 0; i < count; i++)
	{
		for (j = 0; j < count-1- i; j++)
		{
			if (strcmp(word[j], word[j + 1]) > 0)
			{

				strcpy(temp, word[j]);
				strcpy(word[j], word[j + 1]);
				strcpy(word[j + 1], temp);
			}
		}
	}
	i = 0;
	while (i < count)
	{
		repeat = 1;
		while (i + 1 < count && strcmp(word[i], word[i + 1]) == 0)
		{
			repeat++;
			i++;
		}
		printf("%s:\t%d\n", word[i], repeat);
		i++;
	}

		free(temp);
		free(str);
		for(i = 0; i < 20; i++)
		{
			free(word[i]);
		}
	
		return 0;
}
