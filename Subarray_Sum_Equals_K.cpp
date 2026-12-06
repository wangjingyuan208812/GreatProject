#include<iostream>
using namespace std;
#include<vector>
#include<unordered_map>
int main()
{
int n;
cin>>n;
long long k;
cin>>k;
vector<int> num(n);
for(int i=0;i<n;++i)
{
    cin>>num[i];
}
long long sum=0;
unordered_map<long long ,int> mp;
mp[0]=1;
int count=0;
for(int i=0;i<n;++i)
{
sum+=num[i];
int m;
m=sum-k;
count+=mp[m];//先查询后更新，因为必须是非空子集，如果K为0就完蛋了
mp[sum]++;
}
cout<<count<<endl;
return 0;
}
//主要是学会使用哈希表，理解前缀和怎么用