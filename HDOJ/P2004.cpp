#include <iostream>
using namespace std;

int main()
{
    int score;
    while (cin >> score)
    {
        if (score >= 0 && score < 60)
        {
            cout << 'E' << endl;
        }
        else if (score < 70)
        {
            cout << 'D' << endl;
        }
        else if (score < 80)
        {
            cout << 'C' << endl;
        }
        else if (score < 90)
        {
            cout << 'B' << endl;
        }
        else if (score <= 100)
        {
            cout << 'A' << endl;
        }
        else 
        {
            cout << "Score is error!" << endl;
        }
    }
}