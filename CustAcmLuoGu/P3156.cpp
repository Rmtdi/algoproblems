#include <iostream>

using namespace std;

int main(){
    int n, m;
    cin >> n >> m;
    int array[n];
    for (int i = 0; i < n; i++){
        cin >> array[i];
    }
    for (int i = 0; i < m; i++){
        int index = 0;
        cin >> index;
        cout << array[index] << endl;
    }
}