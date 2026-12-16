#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int l,a,b,ideals=0;
        cin >> l >> a >> b;
        vector<int> arr(l,0);

        int p=0;
        for(int i=0;i<l;){
            if(i==p*(a%l)){
                if(arr[i]==1)
                    break;
                arr[i]=1;
                p+=1;
            }
            if(i<l-1)
                i++;
            else 
                i=0;
        }
        p=0;
        for(int i=0;i<l;){
            if(i==p*(b%l)){
                if(arr[i]>=2)
                    break;
                arr[i]+=2;
                p+=1;
            }
            if(i<l-1)
                i++;
            else 
                i=0;
        }
        for(int i=0;i<l;i++){
            if(arr[i]==3){
                ideals++;
            }
        }
        cout << ideals << '\n';
    }
}