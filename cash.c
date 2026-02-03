# include <cs50.h>
# include <stdio.h>
# include <math.h>

int main (void)
{

float v=get_float("change owed : ");

while (v < 0)
{
v = get_float("change owed : ");
}

int a = round(v);
int b = 0;

b += a / 25;
a %= 25;

b += a / 10;
a %= 10;

b += a / 5;
a %= 5;

b += a;

printf("%i\n", b);
}
