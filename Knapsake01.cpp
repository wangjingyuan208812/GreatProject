#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>
int main()
{
int n;
cin>>n;
vector<int> wt;
vector<int> val;
for(int i=0;i<n;++i)
{
    int a,b;
    cin>>a>>b;
    wt.push_back(a);
    val.push_back(b);
}
int w;
cin>>w;
vector<vector<int>> dp(n+1,vector<int>(w+1,0));
for(int i=1;i<=n;++i)
{
   for(int j=1;j<=w;++j)
     {
        if(j<wt[i-1])
        dp[i][j]=dp[i-1][j];
        else
        {
            dp[i][j]=max(dp[i-1][j],dp[i-1][j-wt[i-1]]+val[i-1]);
        }

     }
}
cout<<dp[n][w]<<endl;
return 0;

//其实就实际情况来说，用一维数组更好，此处仅便于理解和入门

}