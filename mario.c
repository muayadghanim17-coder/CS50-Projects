# include <stdio.h>
# include <cs50.h>

int main (void)
{

int a=get_int("Height :");


while(a<1 || a>8)
{
a=get_int("Height :");
}


for(int i=0;i<a;i++)
{
    for(int j=0;j<a-i-1;j++)
    {
        printf(" ");
    }
    for(int j=0;j<=i;j++)
    {
printf("#");
    }
printf("\n");}

}
