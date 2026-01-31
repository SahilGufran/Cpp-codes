#include<bits/stdc++.h>
using namespace std;

#define fio ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);


int fib(int n) { if (n <= 1)return n; return fib(n-1) + fib(n-2); }

void dfs(vector<vector<int>>& island,int i,int j)
{
	if(i<0 || j<0 || i>=island.size() || j>=island[0].size() || island[i][j]==0) return;

	island[i][j]=0;

	dfs(island,i+1,j);
	dfs(island,i,j+1);
	dfs(island,i-1,j);
	dfs(island,i,j-1);
	
}

int Ways(vector<vector<int>>& island,int i ,int j)
{
	int m= island.size();int n = island[0].size();
	int count=0;

	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){

			if(island[i][j]==1)
			{
				dfs(island,i,j);
				count++;
			}
		}
	}
	return count;
}
int main()
{
	int m,n; cin>>m>>n;
	
	vector<vector<int>> mat(m,vector<int>(n));

	for(int i=0;i<m;i++)
		for(int j=0;j<n;j++)
			cin>>mat[i][j];

	int ans = Ways(mat,0,0);

	cout<<ans;

	return 0;
}