#include <bits/stdc++.h>
using namespace std;

struct coin{
    double w, v, p;
};
vector<coin> c(101);

bool cmp(const coin &a,const coin &b){
    return a.p > b.p;
}

int main(){
    double sum = 0;
    int n,t;
    cin >> n >> t;
    for (int i = 1; i <= n; i++){
        cin >> c[i].w >> c[i].v;
        c[i].p = c[i].v / c[i].w;
    }
    sort(c.begin()+1, c.end(), cmp);
    for (int i = 1; i <= n; i++){
        if(c[i].w<t){
            sum += c[i].v;
            t -= c[i].w;
        }
        else{
            sum += c[i].p * t;
            t = 0;
            break;
        }
    }
    cout << fixed << setprecision(2) << sum;
}