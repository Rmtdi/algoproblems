#include <stdio.h>

void compare(int& x,int& y){
    if(x>y){
        return;
    }
    else if(x<y){
        int tmp=x;
        x=y;
        y=tmp;
    }
}

int main(){
    int a,b,c;
    scanf("%d%d%d",&a,&b,&c);
    compare(a,b);
    compare(a,c);
    compare(b,c);
    printf("%d->%d->%d");
}