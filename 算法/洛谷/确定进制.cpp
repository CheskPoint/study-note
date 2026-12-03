#include<bits/stdc++.h>
using namespace std;

long long f(string s,int B)
{
    long long sum=0;
    for(int i=0;i<s.size();i++)
    {
        int x=s[i]-'0';
        if(x>=B) 
            return -1;
        sum=sum*B+x;
    }
    return sum;
}

int main()
{
    string p,q,r;
    cin>>p>>q>>r;
    for(int B=2;B<=16;B++)
    {
        long long x=f(p,B);
        long long y=f(q,B);
        long long z=f(r,B);
        if(x==-1||y==-1||z==-1) 
            continue;
        if(x*y==z)
        {
            cout<<B;
            return 0;
        }

    }
    cout<<"0";
    return 0;

}