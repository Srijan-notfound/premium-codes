#include<stdio.h>
#include<stdlib.h>
int divi(int a,int b);
int main()
{int a,b,division; 
    scanf("%d%d",&a,&b);
    division=divi(a,b);
    printf("division=%d\n",division);
    return 0;
}
int divi(int x,int y)
{ 

    if(y==0)
    {printf("invalid input");
    exit(0);}
    return x/y;
}