#include <iostream>

using namespace std;

int main(){
    int n, m, x, y;
    cin >> n >> m >> x >> y;
    int boom_num[n][m] = {0};
    int last_boom[n][m] = {-1};

    for (int p = 0; p < x; p++)
    {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        for (int i = x1-1; i < x2; i++)
        {
            for (int j = y1-1; j < y2; j++)
            {
                boom_num[i][j] += 1;
                last_boom[i][j] = p + 1;
            }
        }
    }

    for (int i = 0; i < y; i++){
        int x0, y0;
        cin >> x0 >> y0;
        if(boom_num[x0-1][y0-1]==0){
            cout << "N" << endl;
        }
        else{
            cout << "Y" << " " << boom_num[x0-1][y0-1] << " " << last_boom[x0-1][y0-1] << endl;
        }
    }
}