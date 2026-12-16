#include <iostream>
#include <string>
#include <cmath>

int main(){
    int n;

    std::cin >> n;
    std::string S;

    for (int i = 1; S.length() <= n; i++){
        S += std::to_string(i);
    }
    std::cout << S[n - 1];
}