#include<bits/stdc++.h>
using namespace std;
#define fio ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

int gcd(int a,int b){return b==0 ? a : gcd(b,a%b);}
int fact(int n){if(n==0 || n==1)return 1; return n*fact(n-1);}
int fib(int n) { if (n <= 1)return n; return fib(n-1) + fib(n-2); }

vector<vector<int>> subsets(vector<int>& nums,vector<int> temp,int i)
{
    vector<vector<int>>& ans;
    if(i==nums.size())
    {
        ans.push_back(temp);
        return;
    }
    temp.push_back(nums[i]);
    subsets(nums,temp,i+1);
    temp.pop_back();
    subsets(nums,temp,i+1);

    return ans;
    
}

vector<vector<int>>sub(vector<int> nums){
    
   
    vector<int> temp;
    subsets(nums,temp,0);
    return ans;
}

int main()
{
    fio;
    
    int n;cin>>n;
    vector<int> v;
    for(int i=0;i<n;i++) {
        int val;cin>>val;
        v.push_back(val);
    }
    
    vector<vector<int>> sol = sub(v);
    
    for(int i=0;i<sol.size();i++){
       cout<<"\n";
        for(int j=0;j<sol[i].size();j++)
            cout<<sol[i][j]<<" ";
    }
    return 0;

}