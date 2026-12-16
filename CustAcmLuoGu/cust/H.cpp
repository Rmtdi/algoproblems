#include <bits/stdc++.h>
using namespace std;
struct {
    int c=0;
    int u=0;
    int s=0;
    int t=0;
    int a=0;
    int m=0;
} number;
int min(int a,int b){
    if(a<=b) return a;
    else return b;
}
int main(){
    string s;
    cin >> s;
    for (int i = 0; i <= s.length();i++){
        switch(s[i]){
            case 'c':number.c += 1;break;
            case 'u':number.u += 1;break;
            case 's':number.s += 1;break;
            case 't':number.t += 1;break;
            case 'a':number.a += 1;break;
            case 'm':number.m += 1;break;
        }
    }

    int min1 = number.c;
    int min2 = min(number.a, number.m);
    int min3 = min(number.s, number.t);
    int min4 = number.u;
    int min5 = min(min2, min3);
    int min6 = min(min5, min4);

    int min_end = min(min1 / 2, min6);
    cout << min_end;
}