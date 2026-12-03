#include<bits/stdc++.h>
using namespace std;

bool IsPrime(int x)
{
    if(x < 2)
        return false;
    for(int i = 2; i <= x / i; i++)
    {
        if(x % i == 0)
        {
            return false;
        }
    }
    return true;
}
int main()
{
    int S;
    cin>>S;
    int ans=0;
    for(int i=2;i<=S/2;i++)
    {
        int j=S-i;
        if(IsPrime(i)&&IsPrime(j))
        {
            int sum = i * j;
            if(sum > ans)
                ans = sum;
        }
    }
    cout<<ans;
    return 0;
}
