#include <bits/stdc++.h>
#define MAXN 1000005
using namespace std;

int arr[MAXN];
int main(){
    int n;
    cin >> n;
    for (int i = 0; i < n; i++){
        arr[i] = i + 1;
    }
    do{
        for (int i = 0; i < n; i++){
            cout << "    " << arr[i];
        }
        cout << '\n';
    } while (next_permutation(arr, arr + n));
}