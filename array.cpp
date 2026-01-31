#include <bits/stdc++.h>
using namespace std;

// Input: array = {12, 3, 4, 1, 6, 9}, sum = 24; 
// Output: 12, 3, 9 
// Explanation: There is a triplet (12, 3 and 9) present 
// in the array whose sum is 24. 

vector<int> func(vector<int> & nums,int sum){

    int n= nums.size();
    unordered_map<int,int> mp;

    for(int i=0;i<n;i++){
        for(int j=i+1;j<n-1;j++){

            mp.insert({nums[i]+nums[j],i});
        }
    }
    for(int i=0;i<n;i++){

        if(mp)
    }

}
int main(){

    vector<int> v ={12, 3, 4, 1, 6, 9};

    int sum =24;
    func(v,sum);

     return 0;
}
