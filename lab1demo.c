
#include <stdio.h>
#include<ctype.h>

struct calacrisk
{
char stock[10];
double enter;
double stoploss;
double lot;
char direction;
};
double calacrisk(struct calacrisk *r);
int main()
{
    struct calacrisk r;
    printf("enter your stock:");
    scanf("%9s",r.stock);
   int i=0;
  
while (r.stock[i] !='\0' && isalpha((unsigned char)r.stock[i]))
{
    i++;
}
while(i<1||i>6 ||r.stock[i] !='\0')
{
    printf("enter only stock\n");
    printf("enter your stock:");
    scanf(" %9s",r.stock);
    i=0;
    while (r.stock[i] !='\0' && isalpha((unsigned char)r.stock[i]))
{
    i++;
}
}
      printf("Entry:");
    scanf("%lf",&r. enter);


       printf("enter your stoploss:");
    scanf("%lf",&r.stoploss);


     printf("enter your lot:");
    scanf("%lf",&r.lot);


      printf("enter your direction buy (B) or sell (S):");
    scanf(" %c",&r.direction);
    

    while(r.direction !='B' && r.direction !='S')
    {
    printf("just enter BUY(B) OR SELL(S):");
    scanf(" %c",&r.direction);
    }
    while((r.direction=='B' && r.stoploss >= r.enter) || (r.direction=='S' && r.stoploss <= r.enter))
    {
        printf("not valid stoploss\n");
             printf("enter your stoploss:");
    scanf("%lf",&r.stoploss);
    }

double result=calacrisk(&r);
printf("%s : %.2f  your risk for this position\n",r.stock,result);
return 0;
}
double calacrisk(struct calacrisk *r)
{
    double result;
    if(r->direction=='B')
    {
result =(r->enter - r->stoploss) * r->lot *100000;
    }
    if(r->direction=='S')
    {
result= (r->stoploss - r->enter) * r->lot *100000;

    }
    return result;
}