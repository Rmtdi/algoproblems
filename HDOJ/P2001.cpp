#include <iostream>
#include <cmath>
using namespace std;

int main(){
    double x1,y1,x2,y2;
    double distance;
    while(cin >> x1 >> y1 >> x2 >> y2){
        distance = sqrt((x1-x2)*(x1-x2)+(y1-y2)*(y1-y2));
        printf("%.2f",distance);
    }
}