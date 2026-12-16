#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,min,max;
    cin >> n;
    cin >> min;
    max=min;
    for(int i=2;i<=n;i++){
        int number;
        cin >> number;
        min=(min<number)?min:number;
        max=(max>number)?max:number;
    }
    cout<<min<<' '<<max;
}