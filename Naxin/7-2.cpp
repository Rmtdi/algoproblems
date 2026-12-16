#include <bits/stdc++.h>
using namespace std;
int r,l;
struct node{
    int x,y;
};
node start,e,o,p;
vector<int> dx{2,2,1,1,-1,-1,-2,-2};
vector<int> dy{1,-1,2,-2,2,-2,1,-1};
vector<vector<char>> m;
vector<vector<int>> dist;
int bfs(){
    queue<node> q;
    dist[start.x][start.y]=0;
    q.push({start.x,start.y});
    while(!q.empty()){
        node cur=q.front();q.pop();
        if(cur.x==e.x&&cur.y==e.y){
            return dist[cur.x][cur.y]; 
        }
        for(int i=0;i<8;i++){
            int nx=cur.x+dx[i],ny=cur.y+dy[i];
            if(nx<1||nx>r||ny<1||ny>l)continue;
            if(m[nx][ny]=='#')continue;
            if((dx[i]==2||dx[i]==-2)&&m[cur.x+dx[i]/2][cur.y]=='#')continue;
            if((dy[i]==2||dy[i]==-2)&&m[cur.x][cur.y+dy[i]/2]=='#')continue;
            if(dist[nx][ny]!=-1) continue;
            
            if(nx==o.x&&ny==o.y&&dist[p.x][p.y]==-1){
                dist[p.x][p.y]=dist[cur.x][cur.y]+1;
                q.push({p.x,p.y});
            }
            dist[nx][ny]=dist[cur.x][cur.y]+1;
            q.push({nx,ny});
        }
    }
    return -1;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> r >> l;
    m.assign(r+2,vector<char>(l+2));
    dist.assign(r+1,vector<int>(l+1,-1));
    for(int i=1;i<=r;i++){
        for(int j=1;j<=l;j++){
            char c;
            cin >> c;
            m[i][j]=c;
            if(c=='S') {
                start.x=i;start.y=j;
            }
            else if(c=='E'){
                e.x=i;e.y=j;
            }
            else if(c=='O'){
                o.x=i;o.y=j;
            }
            else if(c=='P'){
                p.x=i;p.y=j;
            }
        }
    }
    cout<<bfs()<<'\n';
}