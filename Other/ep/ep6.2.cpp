#include <stdio.h>
#include <string.h>
struct student{
    char number[6];
    char name[11];
    int sum=0;
};

int main(){
    int n;
    student best;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        char number[5];
        char name[10];
        int grade1;
        int grade2;
        int grade3;
        int sum;
        scanf("%s %s %d %d %d",number,name,&grade1,&grade2,&grade3);
        if(i==1){
            strcpy(best.number,number);
            strcpy(best.name, name);
            best.sum = (grade1+grade2+grade3);
        }
        else{
            sum=(grade1+grade2+grade3);
            if(best.sum>sum) continue;
            strcpy(best.number,number);
            strcpy(best.name, name);
            best.sum=sum;
        }
    }
    printf("%s ",best.name);
    printf("%s ",best.number);
    printf("%d",best.sum);
}