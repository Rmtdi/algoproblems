#include <iostream>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        string a;
        string b;
        cin>>a>>b;
        if(b=="-1"){
            cout<<"YES"<<'\n';
            return 0;
        }
        int ah=(a[0]-'0')*10+(a[1]-'0');
        int bh=(b[0]-'0')*10+(b[1]-'0');
        int am=(a[3]-'0')*10+(a[4]-'0');
        int bm=(b[3]-'0')*10+(b[4]-'0');
        if(bh>ah) {
            cout<<"YES"<<'\n';
            return 0;
        }
        if(bm>=am){
            cout<<"YES"<<'\n';
            return 0;
        }
        cout<<"NO"<<'\n';
    }
}