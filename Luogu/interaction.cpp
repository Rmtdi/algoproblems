#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    
    int l=0,r=n+1;
    while(l+1!=0){
        int m=(l+r)/2;
        cout <<"? "<< m << endl;
        char c;
        cin >> c;
        switch(c){
            case '<':
                r=m;
                break;
            case '>':
                l=m;
                break;
            case '=':
                cout << "! "<<m<<endl;
        }
    }
}