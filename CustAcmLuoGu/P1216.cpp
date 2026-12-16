#include <bits/stdc++.h>
using namespace std;

int n;
int m[1001][1001]={-1};
int f[1001][1001]={-1};
int dfs(int x,int y){
    if (x == n){
        return f[x][y] = m[x][y];  
    }
    if(f[x][y]!=-1)
            return f[x][y];
    return f[x][y] = m[x][y] + max(dfs(x+1,y), dfs(x+1,y+1));
}

int main(){
    memset(f, -1, sizeof(f));
    cin >> n;
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= i; j++){
            cin >> m[i][j];
        }
    }
    dfs(1, 1);
    cout << f[1][1];
}
// 7
// 3 8
// 8 1 0
// 2 7 4 4
// 4 5 2 6 5 