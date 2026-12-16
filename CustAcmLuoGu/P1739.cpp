#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main(){
    string str;
    cin >> str;
    vector<int> left;
    vector<int> right;
    for (int i = 0; i < str.length(); i++){
        if(str[i]=='('){
            left.push_back(i);
        }
        if(str[i]==')'){
            right.push_back(i);
        }
    }
    if(left.size()!=right.size())
        cout << "NO";
    else{
        for (int i = left.size() - 1; i >= 0; i--){
            if(right[i]-left[i]<0){
                cout << "NO";
                return 0;
            }
        }
        cout << "YES";
    }
}