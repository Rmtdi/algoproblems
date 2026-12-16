#include <stdio.h>
int main(){
    int n;
    double sum=0,max,min;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        int score;
        scanf("%d",&score);
        sum+=score;
        if(n==1){
            max=score;
            min=score;
        }
        else{
            max=(max>score)?max:score;
            min=(min<score)?min:score;
        }
    }
    printf("average = %.2lf\nmax = %.2lf\nmin = %.2lf",sum/n,max,min);
}