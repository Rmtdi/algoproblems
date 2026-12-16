#include <iostream>
using namespace std;

int GetNum(string str,int i);
int main()
{
    string date;
    while (cin >> date)
    {
        int year=0, month=0, day=0, number=0;
        year =  GetNum(date,0)*1000 + GetNum(date,1)*100+GetNum(date,2)*10+GetNum(date,3);
        if(date[6]!='/'){
            month = GetNum(date,5)*10+GetNum(date,6);
            if(date.length()==9){
                day=GetNum(date,8);
            }
            else{
                day=GetNum(date,8)*10+GetNum(date,9);
            }
        }
        else{
            month=GetNum(date,5);
            if(date.length()==8){
                day=GetNum(date,7);
            }
            else{
                day=GetNum(date,7)*10+GetNum(date,8);
            }
        }
        switch (month)
        {
            case 12:
                number += 30;
            case 11:
                number += 31;
            case 10:
                number += 30;
            case 9:
                number += 31;
            case 8:
                number += 31;
            case 7:
                number += 30;
            case 6:
                number += 31;
            case 5:
                number += 30;
            case 4:
                number += 31;
            case 3:
                if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
                {
                    number += 29;
                }
                else
                {
                    number += 28;
                }
            case 2:
                number += 31;
            case 1:
                number += day;
                break;
            default :
                break;
        }
        cout << number << endl;
    }
}
int GetNum(string str,int i){
    return ((int)str[i])-48;
}