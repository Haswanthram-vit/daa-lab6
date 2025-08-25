#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    vector<int> arr(n);
    cout<<"Enter the elements: ";
    for(int i=0;i<n;i++) cin>>arr[i];
    vector<int> dp(n,1),prev(n,-1);
    int maxLen=1,lastIndex=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<i;j++)
        {
            if(arr[j]<arr[i]&&dp[j]+1>dp[i])
            {
                dp[i]=dp[j]+1;
                prev[i]=j;
            }
        }
        if(dp[i]>maxLen)
        {
            maxLen=dp[i];
            lastIndex=i;
        }
    }
    vector<int> lis;
    while(lastIndex!=-1)
    {
        lis.push_back(arr[lastIndex]);
        lastIndex=prev[lastIndex];
    }
    reverse(lis.begin(),lis.end());
    cout<<"Longest Increasing Subsequence = ";
    for(int x:lis) cout<<x<<" ";
    cout<<"\n";
    cout<<"Longest Increasing Subsequence (LIS) Length = "<<maxLen<<"\n";
}
