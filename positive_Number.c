#include<stdio.h>
int main(){
int t=6,count=0;
double n;

while(t--)
{
    scanf("%lf",&n);
    if(n>0)
    count++;
}
printf("%d valores positivos\n",count);
return 0;

}