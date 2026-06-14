#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void print(FILE *f);//this function is used for writing in the file
int Vi (FILE *f,char tab[][100]);//this function is used to take all the data in the file into an array
void V5(FILE *f , char tab[][100],int last)//This function is used to change all 5 to V

void print(FILE *f)
{ 
	f=fopen("prime.txt","w");
	if(f==NULL)
	{
		printf("Error can't open your file\n");
		exit(1);
	}

	int n , i , j , t;
	int line = 1;
	for(i=2;i<230;i++)
        {
                n=sqrt(i);
                for(j=2;j<=n;j++)
                {
                        if(i%j==0)
                        {
                                t=i;
                                break;
                        }
                }
                if(t!=i)
                {
			if( (line++) % 3 == 0)
			{	
                       		fprintf(f,"%d,%d\n",i,i);
			}
			else
			{
				fprintf(f,"%d\n",i);
			}
                }
        }
	fclose(f);
}

int Vi (FILE *f,char tab[][100])
{	
	int i,af,last,T[100];
	f=fopen("prime.txt","r");
	if (f==NULL)
	{
		printf("Can't open your file\n");
		exit(1);
	}
	i=0;
	//taking all data from the file
	while(fscanf(f,"%99s",tab[i])==1)
	{
		i++;
	}
	last=i;
	fclose(f);
	return(last);
}

void V5(FILE *f , char tab[][100],int last)
{
	int i,  j , k ,numV=0;
	for(i=0;i<last;i++)
	{
		for(j=0;j<15;j++)
		{
			if(tab[i][j]== '5')
			{
				tab[i][j]='V';//Change all 5 to V
				numV++;//increase the num of V one time
			}
			if(tab[i][j]=='\0')
			{
				continue;
			}
		}
	printf("%s\n",tab[i]);
	}
	printf("the number of V in the text are %d\n",numV);
} 

int main()
{	FILE *f;
	char Tab[100][100];
	int n;
	print(f);
	n=Vi(f,Tab);
	V5(f,Tab,n);
	return(0);
}
}
		
