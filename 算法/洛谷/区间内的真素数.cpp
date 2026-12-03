
#include<bits/stdc++.h>
using namespace std;
// 判断质数
bool isPrime(int x)
{
    if(x < 2)
        return false;
    for(int i = 2; i <= x / i; i++)
    {
        if(x % i == 0)
            return false;
    }
    return true;
}
// 使用栈反转数字
int reverseNum(int x)
{
    string s = to_string(x);
    stack<int> st;
    // 正序入栈
    for(int i = 0; i < s.size(); i++)
    {
        st.push(s[i] - '0');
    }

    int sum = 0;
    // 反序出栈
    while(!st.empty())
    {
        sum = sum * 10 + st.top();
        st.pop();
    }
    return sum;
}
int main()
{
    int M, N;
    cin >> M >> N;
    bool flag = false;
    for(int i = M; i <= N; i++)
    {
        // 首先判断原数字是不是质数
        if(isPrime(i))
        {
            int x = reverseNum(i);
            // 再判断反转后的数字
            if(isPrime(x))
            {
                if(flag)
                    cout << ",";
                cout << i;
                flag = true;
            }
        }
    }
    if(!flag)
        cout << "No";

    return 0;
}
