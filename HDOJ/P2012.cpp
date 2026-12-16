#include <bits/stdc++.h>
#define ll long long 
using namespace std;

bool isPrimeNum(ll num);
int main(){
    int m,n;
    while(cin >> m >>n){
        if (m==0&n==0){
            return 0;
        }
        
        for(int x=m;x<=n;x++){
            if(!isPrimeNum(x*x+x+41)){
                cout << "Sorry"<<endl;
                continue;
            }
        }
        cout<<"OK"<<endl;
    }
}

bool isPrimeNum(ll num){
    num = (num<0)?-num:num;
    for(int i=2;i<sqrt(num)+1;i++){
        if(num%i==0){
            return false;
        }
    }
    return true;
}