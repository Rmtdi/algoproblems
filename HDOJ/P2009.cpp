#include <iostream>
#include <cmath>
using namespace std;

int main(){
    double a0,n;
    while(cin >> a0 >> n){
        double result = 0;
        double num = a0;
        for(int i=1;i<=n;i++){
            result+=num;
            num=sqrt(num);
        }
        printf("%.2f\n",result);
    }
}