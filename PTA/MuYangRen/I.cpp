#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n,sum=0;
    cin>>n;
    vector<int> arr(n,0);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr.begin(),arr.end(),greater<int>());
    int loop=(n>3)?3:n;
    if(loop>=1){
        sum+=(arr[0]>7)?7:arr[0];
    }
    if(loop>=2){
        sum+=(arr[1]>5)?5:arr[1];
    }
    if(loop<3){
        cout << sum;
        return 0;
    }
    for(int i=2;i<n;i++){
        if(arr[i]<=2){
            sum+=arr[i];
            break;
        }
    }
    cout << sum;
}