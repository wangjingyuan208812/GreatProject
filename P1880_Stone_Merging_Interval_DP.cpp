
#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;

const int N = 205;
const long long INF = LLONG_MAX / 4;

int n;
long long a[N], sum[N];
long long dpmin[N][N], dpmax[N][N];

int main()
{
    cin >> n;

    // 1. 输入数组，并复制一遍，处理环形结构
    for (int i = 1; i <= n; ++i)
    {
        cin >> a[i];
        a[i + n] = a[i];
    }

    // 2. 计算前缀和
    sum[0] = 0;
    for (int i = 1; i <= 2 * n; ++i)
    {
        sum[i] = sum[i - 1] + a[i];
    }

    // 3. 初始化 DP 数组
    for (int i = 1; i <= 2 * n; ++i)
    {
        dpmin[i][i] = 0;
        dpmax[i][i] = 0;

        for (int j = i + 1; j <= 2 * n; ++j)
        {
            dpmin[i][j] = INF;
            dpmax[i][j] = 0;
        }
    }

    // 4. 区间 DP
    for (int len = 2; len <= n; ++len)
    {
        for (int i = 1; i + len - 1 <= 2 * n; ++i)
        {
            int j = i + len - 1;

            // 枚举分割点
            for (int k = i; k < j; ++k)
            {
                long long cost = sum[j] - sum[i - 1];

                dpmin[i][j] = min(
                    dpmin[i][j],
                    dpmin[i][k] + dpmin[k + 1][j] + cost
                );

                dpmax[i][j] = max(
                    dpmax[i][j],
                    dpmax[i][k] + dpmax[k + 1][j] + cost
                );
            }
        }
    }

    // 5. 枚举所有长度为 n 的区间
    long long ansmin = INF;
    long long ansmax = 0;

    for (int i = 1; i <= n; ++i)
    {
        ansmin = min(ansmin, dpmin[i][i + n - 1]);
        ansmax = max(ansmax, dpmax[i][i + n - 1]);
    }

    cout << ansmin << endl;
    cout << ansmax << endl;

    return 0;
}
//主要学会前缀和，区间DP和边界条件判断，环形如何实现；