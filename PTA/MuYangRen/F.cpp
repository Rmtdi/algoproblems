#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main(){
    int n;
    cin >> n;
    int N=2*n+1;
    unordered_map<int,int> map(N);
    unordered_map<int,int> mapdiff;
    for(int i=1;i<N;i++){
        cin >> map[i];
        mapdiff[N-map[i]]=i;
    }
    for(int i=1;i<N;i++){
        cout<<mapdiff[map[i]]<<' ';
    }
}