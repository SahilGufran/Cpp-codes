#include<bits/stdc++.h>
using namespace std;
#define fio ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

int gcd(int a,int b){return b==0 ? a : gcd(b,a%b);}
int fib(int n){if(n<=1) return n;return fib(n-1) + fib(n-2);}
int fact(int n){if(n==0 || n==1)return 1; return n*fact(n-1);}


int lcs(string a,string b,int m,int n)
{
	if(m==0 || n==0) return 0;

	if(a[m-1]==b[n-1]) return 1 + lcs(a,b,m-1,n-1);

	return max(lcs(a,b,m-1,n),lcs(a,b,m,n-1));
}

// Driver Code
int main()
{
	string a="abcdgh";
	int m = a.size();
	string b="abedfhr";
	int n= b.size();
	cout << lcs(a, b, m, n);
	
	return 0;
}


     