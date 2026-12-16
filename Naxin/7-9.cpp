#include <bits/stdc++.h>
using namespace std;

struct gz{
    long long level;
    char state;
};

int main(){
    long long n,q;
    cin >> n >> q;
    vector<gz> gzs(100005);
    for(int i=1;i<=n;i++){
        cin>>gzs[i].level;
        gzs[i].state='B';
    }
    for(int i=1;i<=q;i++){
        int op;long long x;
        cin>>op>>x;
        switch(op){
            case 1:
                for(int i=1;i<=n;i++){
                    if(gzs[i].level<=x){
                        gzs[i].state='B';
                    }
                }
                break;
            case 2:
                for(int i=1;i<=n;i++){
                    if(gzs[i].level>=x){
                        gzs[i].state='R';
                    }
                }
                break;
            case 3:
                for(int i=1;i<=n;i++){
                    if(gzs[i].level==x){
                        gzs[i].state=(gzs[i].state=='B')?'R':'B';
                    }
                }
                break;
            case 4:
                gzs[x].state=(gzs[x].state=='B')?'R':'B';
                break;
            case 5:
                cout<<gzs[x].state<<'\n';
                break;
            default:
                break;
        }
    }
}