#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    double m,n;
    cin >> m;
    for(int i=0;i<m;i++){
        cin >> n;
        double result = 0;
        int flag = 1;
        for(int j=1;j<=n;j++){
            result += (1.0/j) * flag;
            flag = -flag;
        }
        cout << fixed << setprecision(2) << result << '\n';
    }
}