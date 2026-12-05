#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long n;
    int R;
    cin >> n >> R;
    long long original = n;
    string ans = "";
    string s = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    if(n == 0)
    {
        ans = "0";
    }
    while(n != 0)
    {
        // 求商和余数
        long long q = n / R;
        long long r = n % R;
        // 处理负余数
        if(r < 0)
        {
            r -= R;
            q++;
        }
        // 将余数转换成对应字符
        ans.push_back(s[r]);
        // 更新被除数
        n = q;
    }
    // 余数逆序排列
    reverse(ans.begin(), ans.end());
    // 输出
    cout << original << "=" << ans << "(base" << R << ")";
    return 0;
}
