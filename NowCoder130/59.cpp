#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    getline(cin,str);
    for(int i=0;i<str.size();i++){
        if((i==0)
        || (str[i]!=' '&&str[i-1]==' '))
        {
            if(str[i]>'a'&&str[i]<'z')
            {
                cout<<str[i]-32;
            }
            else if(str[i]>'A'&&str[i]<'Z')
            {   
                cout<<str[i]; 
            }
        }
    }
}