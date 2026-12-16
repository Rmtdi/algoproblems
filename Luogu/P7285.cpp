#include <iostream>

using namespace std;

int main(){
    int T;
    cin >> T;
    for (int i = 0; i < T; i++){
        int n,x,y;
        cin >> n;
        int array[n];
        for (int i = 0; i < n; i++){
            cin >> array[i];
        }

        int begin = -1;
        int end = -1;
        for (int i = 0; i < n; i++){
            if(array[i]==1){
                begin = i;
                break;
            }
        }
        for (int i = n - 1; i >= 0;i--){
            if(array[i]==1){
                end = i;
                break;
            }
        }
        if(begin==end&&begin==-1){
            cout << 0 << endl;
            for (int i = 0; i < n; i++){
                cout << array[i] << " ";
            }
            cout << endl;
        }
        else{
            for (int i = begin+1; i < end; i++){
                if(array[i]==0){
                    array[i] = 1;
                    y += 1;
                }
            }
            x = end - begin + 1;
            cout << x - y << endl;
            for (int i = 0; i < n; i++){
                cout << array[i] << " ";
            }
            cout << endl;
        }
    }
}