#include <stdio.h>
 
int main() {
 
    int i=5,count=0;
    int n;
    while(i--)
    {
        scanf("%d",&n);
        if(n % 2== 0)
        count++; 
    }
    printf("%d valores pares\n",count);
 
    return 0;
}