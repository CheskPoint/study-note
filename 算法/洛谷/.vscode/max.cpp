#include<bits/stdc++.h>
using namespace std;

// 求三个数的最大值
int Max(int x, int y, int z)
{
    int t = x;
    if(y > t)
        t = y;
    if(z > t)
        t = z;
    return t;
}
int main()
{
    int a, b, c;
    cin >> a >> b >> c;
    double m = (double)Max(a,b,c) /
               (Max(a+b,b,c) * Max(a,b,b+c));
    cout << fixed << setprecision(3) << m;
    return 0;
}