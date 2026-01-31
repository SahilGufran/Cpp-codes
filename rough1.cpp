#include<bits/stdc++.h>
using namespace std;
#define fio ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

int gcd(int a,int b){return b==0 ? a : gcd(b,a%b);}
int fib(int n) { if (n <= 1)return n; return  fib(n-1) + fib(n-2); }
int fact(int n){if(n==0 || n==1)return 1; return n*fact(n-1);}

int ways(vector<vector<int>>& matrix,int m,int n,int x,int y,vector<vector<int>> dp)
{
    if(x>=m || y>=n) return INT_MAX;

    if(x==m-1 && y==n-1) return matrix[x][y];

    if(dp[x][y]!=-1) return dp[x][y];
    
    return dp[x][y] = matrix[x][y] + min(ways(matrix,m,n,x+1,y,dp),ways(matrix,m,n,x,y+1,dp));

}
int main()
{
    fio;
    //cout<<gcd(5,10);
    // cout<<fib(9)<<" ";

    int m,n;   cin>>m>>n;
    
    vector<vector<int>> mat(m,vector<int> (n));
    vector<vector<int>> dp;

    dp.resize(m+1,vector<int>(n+1,-1));

    for(int i=0;i<m;i++)
        for(int j=0;j<n;j++)
            cin>>mat[i][j];

    int ans = ways(mat,m,n,0,0,dp); 

    cout<<ans;
    return 0;
}
     