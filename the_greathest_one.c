#include<stdio.h>
#include<stdlib.h>
int main() {
   int a,b,c,great;
   scanf("%d %d %d",&a,&b,&c);
   great = (a+b+abs(a-b))/2;
   great = (great+c+abs(great-c))/2;
   printf("%d eh o maior\n",great);
   return 0;
   
}