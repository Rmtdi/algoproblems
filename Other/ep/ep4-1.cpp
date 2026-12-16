#include <stdio.h>
int IsLeapYear(int year);
int main()
{
    int y;
    scanf("%d", &y);
    puts(IsLeapYear(y) ? "Yes" : "No");
    return 0;
}

int IsLeapYear(int year){
    if((year%4==0&&year%100!=0)||year%400==0){
        return 1;
    }
    else {
        return 0;
    }
}
