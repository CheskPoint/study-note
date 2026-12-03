#include<bits/stdc++.h>
using namespace std;

bool IsPrime(int i)
{
    for(int j = 2; j <= i / j; j++)
    {
        if(i % j == 0)
        {
            return false;
        }
    }
    return true;
}

int main()
{
    int n;
    int cnt = 0;
    cin >> n;
    for(int i = 2; i <= n; i++)
    {
        if(IsPrime(i))
        {
            cnt++;
        }
    }
    cout << cnt;
    return 0;
}