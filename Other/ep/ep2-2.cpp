#include <stdio.h>

int main(){
    int n;
    double sum=0;
    scanf("%d",&n);

    double a=1, b=2;
    for(int i=0;i<n;i++){
        sum += b/a;
        int tmp=b;
        b=a+b;
        a=tmp;
    }
    printf("%.2lf",sum);
}