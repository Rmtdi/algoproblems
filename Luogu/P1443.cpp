#include <bits/stdc++.h>
using namespace std;

int n, m, x, y;
struct node{
    int x, y;
};
int arr[500][500];
queue<node> q;
vector<int> dx{2, 2, 1, 1, -1, -1, -2, -2};
vector<int> dy{1, -1, 2, -2, 2, -2, 1, -1};

void bfs(int x,int y){
    q.push({x, y});
    while(!q.empty()){
        node t = q.front();
        q.pop();
        for (int i = 0; i < 8;i++){
            int xx = t.x + dx[i];
            int yy = t.y + dy[i];
            if (xx <= n&&xx>0&&yy<=m&&yy>0&&arr[xx][yy]==-1){
                arr[xx][yy] = arr[t.x][t.y] + 1;
                q.push({xx, yy});
            }
        }
    }
}

int main(){
    cin >> n >> m >> x >> y;
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= m; j++){
            arr[i][j] = -1;
        }
    }
    arr[x][y] = 0;
    bfs(x, y);
    for (int i = 1; i <= n;i++){    
        for (int j = 1; j <= m;j++){
            cout <<"    "<<arr[i][j];
        }
        cout << '\n';
    }
}