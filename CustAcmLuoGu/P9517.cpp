#include <iostream>

int main()
{
    int n;
    std::cin>>n;
    int result = 0;
    int bottle;
    for(int i = 0;i<n;i++){
        std::cin >> bottle;
        if(bottle==1){
            result+=1;
        }
    }
    std::cout<<result;
    return 0;
}