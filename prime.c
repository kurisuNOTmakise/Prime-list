#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void ecrire(FILE *f)
{ 
	f=fopen("prime.txt","w");
	if(f==NULL)
	{
		printf("Impossible d'ouvrir votre fichier\n");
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
		printf("Erreur de l'ouverture du fichier\n");
		exit(1);
	}
	i=0;
	//recuperation des donnees du fichier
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
	int i,  j , k ;
	for(i=0;i<last;i++)
	{
		for(j=0;j<15;j++)
		{
			if(tab[i][j]== '5')
			{
				tab[i][j]='V'; //changement de 5 en V 
			}
			if(tab[i][j]=='\0')
			{
				continue;
			}
		}
	printf("%s\n",tab[i]);
	}
} 

int main()
{	FILE *f;
	char Tab[100][100];
	int n;
	ecrire(f);
	n=Vi(f,Tab);
	V5(f,Tab,n);
	return(0);
}
		
