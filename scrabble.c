# include <stdio.h>
# include <cs50.h>
# include <string.h>
# include <ctype.h>

int com(string a)
{
int n=0;
for(int i=0 , d=strlen(a); i<d;i++)
{
if ((a[i]=='A')|| (a[i]=='E')||(a[i]=='I')||(a[i]=='L')||(a[i]=='N')||(a[i]=='O')||(a[i]=='R')||(a[i]=='S')||(a[i]=='T')||(a[i]=='U'))
{
n+=1;
}
else if((a[i]=='D')||(a[i]=='G'))
{
n+=2;
}
else if((a[i]=='B')||(a[i]=='C')||(a[i]=='M')||(a[i]=='P'))
{
n+=3;
}
else if((a[i]=='F')||(a[i]=='H')||(a[i]=='V')||(a[i]=='W')||(a[i]=='Y'))
{
n+=4;
}
else if(a[i]=='K')
{
n+=5;
}
else if((a[i]=='J')||(a[i]=='X'))
{
n+=8;
}
else if((a[i]=='Q')||(a[i]=='Z'))
{
    n+=10;
}
}
return n;
}
int main (void)
{
 string player1=get_string("word 1 : ");
 string player2=get_string("word 2 : ");

char x[strlen(player1)+1];
char y[strlen(player2)+1];
int f=strlen(player1);

 for(int i=0 ; i<f ;i++)
 {
 if ((player1[i]>='a')&&(player1[i]<= 'z'))
 {
 x[i]=toupper(player1[i]);
 }
 else
 {
    x[i]=player1[i];
 }
 }
 x[f]='\0';
 int g=strlen(player2);
 for(int j=0 ; j<g ;j++)
 {
 if ((player2[j]>='a')&&(player2[j]<= 'z'))
 {
 y[j]=toupper(player2[j]);
 }
 else
 {
    y[j]=player2[j];
 }
 }
y[g]='\0';

int a=com(x);
int b=com(y);

if(a>b)
{
printf("Player 1 wins!  \n");
}
else if(a<b)
{
printf("Player 2 wins!  \n");
}
else
{
    printf("Tie! \n");
}


}
