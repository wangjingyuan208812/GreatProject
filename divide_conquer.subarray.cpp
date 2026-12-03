#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>
int fun(int l,int r,vector<int> &a)
{
if(l>=r)
return 1;
int mid;
mid=(l+r)/2;
int arrleft=fun(l,mid,a);
int arrright=fun(mid+1,r,a);
int con=1;
for(int i=mid;i>l;--i)
{
    if(a[i-1]<=a[i])
    {
      con++;
    }
    else
    break;
}
for(int i=mid;i<r;++i)
{
    if(a[i+1]>=a[i])
    con++;
    else
    break;
}
return max(max(arrleft,arrright),con);
}
int main()
{
int n;
cin>>n;
vector<int> num;
for(int i=0;i<n;++i)
{
   int k;
   cin>>k;
   num.push_back(k);
}

cout<<fun(0,n-1,num)<<endl;
return 0;
}
//练习分治思路，这道题用for更快。