#include <bits/stdc++.h>
using namespace std;

struct student{
    int number;
    int chinese;
    int math;
    int english;
    int sum;
};

bool cmp(const student& a,const student& b){
    if(a.sum!=b.sum)
        return a.sum > b.sum;
    else if(a.chinese!=b.chinese)
        return a.chinese > b.chinese;
    else
        return a.number < b.number;
}

int main(){
    int n;
    cin >> n;
    vector<student> stu(n + 1);
    for (int i = 1; i <= n; i++){
        stu[i].number = i;
        cin >> stu[i].chinese >> stu[i].math >> stu[i].english;
        stu[i].sum = stu[i].chinese + stu[i].english + stu[i].math;
    }
    sort(stu.begin()+1, stu.end(), cmp);
    for (int i = 1; i <= 5; i++)
    {
        cout << stu[i].number << ' ' << stu[i].sum << '\n';
    }
}