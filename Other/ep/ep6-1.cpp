#include<stdio.h>

struct student{
    int gender;
    char name[10];
};
int main(){
    int n,male_index=1,female_index=1;
    scanf("%d",&n);
    student stu[51];
    for(int i=1;i<=n;i++){
        int gender;
        scanf("%d",&gender);
        stu[i].gender=gender;
        scanf("%s",stu[i].name);
    }
    for(int i=1;i<=n/2;i++){
        printf("%s ",stu[i].name);
        int index=1;
        for(int j=n;j>i;j--){
            if(stu[j].gender!=stu[i].gender){
                if(index==((stu[i].gender==1)?male_index:female_index)){
                    printf("%s\n",stu[j].name);
                    if(stu[i].gender==1) male_index++;
                    else female_index++;
                    break;
                }
                else{
                    index++;
                }
            }
        }
    }
}