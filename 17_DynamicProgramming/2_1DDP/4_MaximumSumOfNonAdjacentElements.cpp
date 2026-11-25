#include<bits/stdc++.h>
using namespace std;

int sumFun(int p, vector<int> &nums, vector<int> &dp){
    if(p==0){
        return nums[p];
    }
    if(p<0){
        return 0;
    }
    if(dp[p]!=-1){
        return dp[p];
    }

    int take = nums[p]+sumFun(p-2, nums, dp);
    int noTake = 0+ sumFun(p-1, nums, dp);

    return dp[p] = max(take, noTake);
}
// complexcity
// time O(n);
// space = O(n+n);

int main(){
    vector<int> nums = {2,1,4,9};
    int n = nums.size();
    vector<int> dp(n+1, -1);
    cout<<sumFun(n-1, nums, dp)<<endl;
    return 0;
}