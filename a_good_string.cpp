#include<iostream>
using namespace std;
#include<string>
#include<algorithm>
int fun(int l,int r,const string &s,char c)
{
    int constA,constB,mid;
    constA=0;
    constB=0;
    if(r-l==1)
    {
        return s[l]!=c;
    }
    mid=(l+r)/2;
    for(int i=l;i<mid;++i)
    {
      if(s[i]!=c)
      {
        constA++;
      }
    }
    constA+=fun(mid,r,s,c+1);

    for(int i=mid;i<r;++i)
    {
        if(s[i]!=c)
        {
            constB++;
        }
    }
    constB+=fun(l,mid,s,c+1);
    return(min(constA,constB)); 
}

int main()
{
string s;
getline(cin,s);
int len=s.length();
if(len%2==0)
{
    cout<<fun(0,len,s,'a')<<endl;
}
else
cout<<"wrong"<<endl;

return 0;
}