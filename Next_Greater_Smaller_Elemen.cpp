//主要是学会单调栈，厘清为啥result存的是下标，学会入栈出栈的应用和栈的特性
#include<iostream>
using namespace std;
#include<vector>
int main()
{
int n;
cin>>n;
vector<int> arr(n);
for(int i=0;i<n;++i)
{
cin>>arr[i];
}
vector<int> st;
vector<int> result(n,-1);
for(int i=0;i<n;++i)
{
    while(!st.empty()&&arr[i]>arr[st.back()])
    {
        result[st.back()]=arr[i];
        st.pop_back();
    }
    st.push_back(i);
}
for(int i=0;i<n;++i)
{
    cout<<result[i]<<" ";
}
return 0;
}


