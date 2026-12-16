//进制转换
// #include <bits/stdc++.h>
// using namespace std;

// void convert(int n,int r){
//     if(n==0) return;
//     convert(n/r,r);
//     int m=n%r;
//     putchar((m>=10)?('A'+m-10):('0'+m));  
// }

// int main(){
//     int n,R;
//     cin>>n>>R;
//     convert(n,R);
// }

#include <bits/stdc++.h>
using namespace std;

void convert(int n,int r){
    if(n==0) return;
    convert(n/r,r);
    int m=n%r;
    putchar((m>=10)?('A'+m-10):('0'+m));  
}

int main(){
    int n,R;
    cin>>n>>R;
    convert(n,R);
}