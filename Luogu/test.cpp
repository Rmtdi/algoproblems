#include <stdio.h>
#include <math.h>

void printdigits( int n );

int main()
{
    int n;
    
    scanf("%d", &n);
    printdigits(n);

    return 0;
}
void printdigits( int n ){
    if(n==0)
        return;
    int d=0,tmp=n;
    while(tmp>0){
        tmp/=10;
        d+=1;
    }
    int number=n/(pow(10,d-1));
    printf("%d\n",number);
    printdigits(n-number*pow(10,d-1));
}