#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    while(cin >> n){
        double m;
        cin >> m;
        float counter=0,tmp=0;
        for(int i=2;i<=2*n;i+=2){
            tmp+=i;
            counter+=1;
            if(counter==m){
                cout << tmp/m << ' ';
                counter = 0;
                tmp = 0;
                continue;
            }
            if(i==2*n){
                cout << tmp/counter;
                break;
            }
        }
        cout << '\n';
    }
}