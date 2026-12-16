#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    long long sum = 0;
    cin >> n;
    priority_queue<int,vector<int>,greater<int>> pq;
    for (int i = 0; i < n;i++){
        int number;
        cin >> number;
        pq.push(number);
    }
    while(pq.size()!=1){
        int tmp1 = pq.top();
        pq.pop();
        int tmp2 = pq.top();
        pq.pop();
        pq.push(tmp1 + tmp2);
        sum += tmp1 + tmp2;
    }
    cout << sum;
}