题目背景
司空涵以前很喜欢模拟题，可是在今年暑假的时候，他在一场梭哈对局上输给了法国赌神，于是他开始学习博弈的艺术。可是当他推开博弈的大门时，迎接他的居然是一个几乎所有人都玩过的游戏

你大概也玩过这个游戏，而且大概也能猜到它有必胜的秘诀。但是你肯定不知道它的名字

今天一起来重新认识一下它吧，它的名字叫巴什博弈（Bash Game）

题目描述
有一堆石子，总共有 n 颗。Alice 和 Bob 两人轮流从中取石子，Alice 先手。

每次取石子时，每个人至少取 1 颗，最多只能取 m 颗。规定取走最后一颗石子的人获胜。

假设两人都采取绝对聪明的最优策略，请问最终谁会获胜？

输入格式
第一行包含一个整数 T（1≤T≤10 
4
 ），表示测试数据组数。

接下来 T 行，每行包含两个整数 n,m（1≤n,m≤10 
18
 ），分别表示石子总数和每次最多能取的石子数。

输出格式
对于每组数据，若先手 Alice 获胜，输出 Alice；若后手 Bob 获胜，输出 Bob。

#include <iostream>
using namespace std;
using ll = long long;
bool isAwin(int n,int m);
bool isBwin(int n,int m);
bool isAwin(int n,int m){
    if(n<=m) return true;
    if(n==m+1) return false;
    for(int i=1;i<=m;i++){
        if(!isBwin(n-i,m)) {
            return true;
        }
    }
    return false;
}
bool isBwin(int n,int m){
    if(n<=m) return true;
    if(n==m+1) return false;
    for(int i=1;i<=m;i++){
        if(!isAwin(n-i,m)) {
            return true;
        }
    }
    return false;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        ll n,m;
        cin >> n >> m;
        if(isAwin(n,m)) cout<<"Alice"<<'\n';
        else cout<<"Bob"<<'\n';
    }
}

题目背景
在另一个世界线里，经过两个小时的疯狂模拟之后，司空涵最终还是用400行的超级大模拟的代码赢下法国赌神。这次司空涵又出了两道模拟题，一道太难了被亚撒西的司空涵学长自己毙掉了，一道太好了被司空涵学长留在了决赛。所以今天的模拟题难度与决赛模拟题难度无关哦~

题目描述
给定一个正整数 n，请按字典序从小到大的顺序，输出数字 1 到 n 的所有全排列。

对于两个不同的排列 a 
1
​
 ,a 
2
​
 ,…,a 
n
​
  和 b 
1
​
 ,b 
2
​
 ,…,b 
n
​
 ，如果在第一个满足 a 
i
​
 

=b 
i
​
  的位置 i 上有 a 
i
​
 <b 
i
​
 ，则称排列 a 的字典序小于排列 b。

输入格式
输入一行，包含一个正整数 n（1≤n≤8）。

输出格式
输出共 n! 行，每行包含 n 个整数，表示一个全排列。相邻两个整数之间用一个空格隔开。

//没做出来

题目背景
以防你不知道，本来最后一题是一道吉司机线段树，但是被黄先生毙掉了

题目描述
给定一个长度为 n 的整数数组 a 
1
​
 ,a 
2
​
 ,…,a 
n
​
 （保证所有元素均为非负整数）。

你可以进行任意次如下操作：

选择两个不同的下标 i 和 j（1≤i,j≤n,i

=j），满足 a 
i
​
 >0 且 a 
j
​
 >0，然后将 a 
i
​
  和 a 
j
​
  同时减去 1 。
请问通过若干次操作后，数组中最少还剩下多少个非零元素？（如果所有元素都能变成 0，则输出 0）。

输入格式
第一行包含一个整数 T（1≤T≤10 
4
 ），表示测试数据组数。

每组测试数据的第一行包含一个整数 n（1≤n≤2⋅10 
5
 ），表示数组长度。

第二行包含 n 个整数 a 
1
​
 ,a 
2
​
 ,…,a 
n
​
 （0≤a 
i
​
 ≤10 
9
 ）。

数据保证所有测试数据的 n 之和不超过 2⋅10 
5
 。

输出格式
对于每组测试数据，输出一行一个整数，表示操作后最少剩余的非零元素个数。

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n,number=0,sum=0;
        bool equal=true;
        long long min,max;
        cin>>n;
        vector<long long> arr(n+1);
        for(int i=1;i<=n;i++){
            cin >> arr[i];
            if(arr[i]!=0) number++;
            if(equal){
                if(i>1&&arr[i]!=arr[i-1])equal=false;
            }
        }
        max=n;
        if(equal){
            cout<<'0'<<endl;
            continue;
        }
        while(number>1){
            sort(arr.begin(),arr.end());
            for(int i=n-number;i<=n;i++){
                if(arr[i]!=0){
                    min=i;
                    break;
                }
            }
            arr[max]-=1;
            arr[min]-=1;
            if(arr[min]==0){
                number--;
            }
            if(arr[max]==0){
                number--;
            }
        }
        cout<<number<<'\n';
    }
}