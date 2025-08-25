#include <bits/stdc++.h>
using namespace std;

string s1,s2;
vector<vector<int>> dp;
vector<vector<string>> lcsSeq;

string solveSeq(int i,int j);

int solve(int i,int j)
{
    if(i==s1.size()||j==s2.size())
        return 0;
    if(dp[i][j]!=-1)
        return dp[i][j];
    if(s1[i]==s2[j])
    {
        lcsSeq[i][j]=s1[i]+solveSeq(i+1,j+1);
        return dp[i][j]=1+solve(i+1,j+1);
    }
    else
    {
        int op1=solve(i+1,j);
        int op2=solve(i,j+1);
        if(op1>op2)
        {
            lcsSeq[i][j]=solveSeq(i+1,j);
            return dp[i][j]=op1;
        }
        else
        {
            lcsSeq[i][j]=solveSeq(i,j+1);
            return dp[i][j]=op2;
        }
    }
}

string solveSeq(int i,int j)
{
    if(i==s1.size()||j==s2.size())
        return "";
    if(lcsSeq[i][j]!="")
        return lcsSeq[i][j];
    solve(i,j);
    return lcsSeq[i][j];
}

int main()
{
    cout<<"Enter first DNA sequence: ";
    cin>>s1;
    cout<<"Enter second DNA sequence: ";
    cin>>s2;
    dp.assign(s1.size(),vector<int>(s2.size(),-1));
    lcsSeq.assign(s1.size(),vector<string>(s2.size(),""));
    int len=solve(0,0);
    string seq=solveSeq(0,0);
    cout<<"LCS is "<<seq<<"\n";
    cout<<"Length of LCS : "<<len<<"\n";
}
