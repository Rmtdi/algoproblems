#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

int main(){
    int n;
    int max_val = 0;
    cin >> n;
    vector<int> array(n);
    unordered_set<int> distinct;
    for (int i = 0; i < n; i++){
        cin >> array[i];
        max_val = (array[i] > max_val) ? array[i] : max_val;
        distinct.insert(array[i]);
    }
    long long result=0;
    result += max_val * 10 + n + distinct.size() * 5;
    cout << result;
}