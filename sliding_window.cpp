#include<iostream>
using namespace std;
#include<unordered_map>
#include<vector>
#include<algorithm>
int main()
{
int n;
cin>>n;
vector<int> num(n);
for(int i=0;i<n;++i)
{
    cin>>num[i];
}
unordered_map<int,int> mp;
int left=0;
int ans=0;
for(int k=0;k<n;++k)
{
    if(mp.count(num[k]))
    {
        left=max(left,mp[num[k]]+1);
    }
    ans=max(ans,k-left+1);
    mp[num[k]]=k;
}
cout<<ans<<endl;
return 0;
}