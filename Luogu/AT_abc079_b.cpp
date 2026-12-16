#include <iostream>
using namespace std;

int L(int n){
    if(n==0)
        return 2;
    else if(n==1)
        return 1;
    else
        return L(n - 1) + L(n - 2);
}

int main(){
    int n;
    cin >> n;
    cout << L(n);
}