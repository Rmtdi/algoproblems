#include <stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    double result=0;
    double a=2,b=1;
    for(int i=1;i<=n;i++){
        result+=a/b;
        int tmp=a;
        a=a+b;
        b=tmp;
    }
    printf("%.2lf",result);
}