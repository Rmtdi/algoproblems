#include <bits/stdc++.h>
using namespace std;

int main(){
    int N,Na,Nb,scoreA=0,scoreB=0;
    cin >> N >> Na >> Nb;
    vector<int> arrA(Na);
    vector<int> arrB(Nb);
    int m[5][5]{
                {0,-1,1,1,-1},
                {1,0,-1,1,-1},
                {-1,1,0,-1,1},
                {-1,-1,1,0,1},
                {1,1,-1,-1,0}
                };
    for(int i=0;i<Na;i++) cin>>arrA[i];
    for(int i=0;i<Nb;i++) cin>>arrB[i];
    for(int i=0;i<N;i++){
        scoreA+=(m[arrA[i%Na]][arrB[i%Nb]]>0)?m[arrA[i%Na]][arrB[i%Nb]]:0;
        scoreB-=(m[arrA[i%Na]][arrB[i%Nb]]<0)?m[arrA[i%Na]][arrB[i%Nb]]:0;
    }
    cout<<scoreA<<' '<<scoreB;
}