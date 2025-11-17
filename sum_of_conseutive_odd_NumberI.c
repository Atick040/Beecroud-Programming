#include<stdio.h>
int main()
{
    int x,y,z,temp;
    scanf("%d %d",&x,&y);
    if(x>y)
    {
        temp=x;
        x=y;
        y=temp;
    }
    for(x=x+1;x<=y-1;x++)
    {
        if(x%2!=0)
        {
            z+=x;
        }
    
    }
    printf("%d\n",z);
    return 0;


}