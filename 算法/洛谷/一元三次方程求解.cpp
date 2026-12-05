#include<bits/stdc++.h>
using namespace std;

double a,b,c,d;

// 计算函数值
double f(double x)
{
    return a*x*x*x+b*x*x+c*x+d;
}

int main()
{
    cin >> a >> b >> c >> d;

    for(int i=-100;i<100;i++)
    {
        double l=i;
        double r=i+1;

        // 左端点是根
        if(f(l)==0)
        {
            printf("%.2f ",l);
        }

        // 区间内部存在根
        if(f(l)*f(r)<0)
        {
            // 二分查找
            while(r-l>1e-8)
            {
                double mid=(l+r)/2;

                if(f(mid)==0)
                {
                    l=r=mid;
                    break;
                }

                if(f(l)*f(mid)<0)
                    r=mid;
                else
                    l=mid;
            }

            printf("%.2f ",(l+r)/2);
        }
    }

    // 单独判断右边界
    if(f(100)==0)
        printf("%.2f",100.0);

    return 0;
}