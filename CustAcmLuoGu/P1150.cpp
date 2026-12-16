#include <iostream>

using namespace std;

int main(){
    long long n, k;
    cin >> n >> k;
    long long sum = n;
    long long butt = n;
    while (butt >= k){
        sum += butt / k;
        butt = butt % k + butt / k;
    }
    cout << sum;
}