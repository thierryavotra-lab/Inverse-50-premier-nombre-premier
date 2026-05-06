/*user taper taille tableau N(nbre premier)
declaration du tableau de la taille N
on utilise compteur et on l'initialise a zero(compter le nombre premier)
on choisit x comme nombre a tester
(3) condition do while ,on commence par 2 le condition suivante jusqu'a ce que le compteeur egale N 
(4) on verifie si 2 est premier ou non
   si vrai on ajoute 2 au tableau et compteur=compteur +1
   sinon on ne fait rien
on repete 3 et 4 jusqu a compteur =N*/

# include <stdlib.h>
# include <stdio.h>
void calcul();
void calcul()
{
  int x,i,N,estPremier;
  estPremier=1;
  printf("veuillez saisir la taille : ");
  scanf("%d",&N);
   int T[N];
    int compteur=0;
   x=2;
   FILE *prenom;
  prenom=fopen("50premier.txt","w+");
  if( prenom==NULL)
  {
    printf("erreur d'ouverture du fichier");
    return;
  }
  do 
  {
 	
  	
     estPremier =0;
     for (i=2;i<=x/2;i++)
     {
       if((x) % (i)==0)
        {
          estPremier=1;
          break;
        }
     }
      if (estPremier==0)
       {
         T[compteur]=x;
         compteur++;
       }
      x++; //incrementation de x
  } while(compteur < N);
      
         printf("les nombre premier sont:\n");
        
      for (i=0;i<N;i++)
      {
        printf("%d\n",T[i]);
	fprintf(prenom,"%d\n",T[i]);
      }
      //inversion du chiffre
      for (i=0;i<N;i++)
      {
	
    		 int nbreoriginal=T[i];
     		int inverse=0;
	     while (nbreoriginal>0)
     		{
	     		inverse=(inverse*10 + nbreoriginal%10);
	    		 nbreoriginal=nbreoriginal/10;
	        }
	     T[i]=inverse;
      }	     



      // inversion ordre du tableau
      for (i=0;i<N/2;i++)
      {
       int temp;
        temp=T[i];
	T[i]=T[N-1-i];
	T[N-1-i]=temp;
       
      }     
     printf("le tableau inverse est:\n");
    for (i=0;i<N;i++)
    {
     printf("%d\n",T[i]);
		     
     fprintf(prenom,"%d\n",T[i]);
     		     
    }  


      fclose(prenom);
      
     
     

}
int main(int nbre , char *isa[]    )
{
  //int x,N,i,estP,estPremier;
  //estPremier=1;
  //int T[N];
    //int compteur=0;
    if( nbre<3)
    {
    printf("Usage:%s <50premier><nbre>\n",isa[0]);
    return 1;
    } 
     
 char *prenom=(isa[1]); 
 int n =atoi(isa[2]);
  calcul(prenom,n);
     return 0;
}
