#include<stdio.h>
int main()
{
    int A,B,C;
    int x,y,z;
    scanf("%d %d %d",&A,&B,&C);
    x=A;
    y=B;
    z=C;
    if(x>y){int temp=x;x=y;y=temp;}
    if(y>z){int temp=y;y=z;z=temp;}
    if(x>y){int temp=x;x=y;y=temp;}
    printf("%d\n%d\n%d\n",x,y,z);
    printf("\n");
    printf("%d\n%d\n%d\n",A,B,C);
    return 0;
}