#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    while(cin >> n){
        double sum=0,min,max;
        for(int i=1;i<=n;i++){
            int score;
            cin >> score;
            if(i==1){
                max=score;
                min=score;
            }
            else{
                max=(max<score)?score:max;
                min=(min>score)?score:min;
            }
            sum += score;
        }
        sum = (double)(sum-max-min)/(double)(n-2);
        cout <<fixed << setprecision(2) << sum << endl;
    }
}