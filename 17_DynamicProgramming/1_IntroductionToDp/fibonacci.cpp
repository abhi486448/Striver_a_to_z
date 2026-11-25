#include<bits/stdc++.h>
using namespace std;

// Memoization
int fib(int n,vector<int> &dp){
    if(n<=1){
        return n;
    }
    if(dp[n]!=-1){
        return dp[n];
    }

    return dp[n] = fib(n-1, dp)+fib(n-2, dp);
}
// complexcity
// time = O(2^n);
// space O(n+n);

// Tabulation
int fibT(int n, vector<int> &dp){
    dp[0] = 0;
    dp[1] = 1;
    for(int i=2; i<=n; i++){
        dp[i] = dp[i-1]+dp[i-2];
    }
    return dp[n];
}
// complexcity
// time = O(n);
// space = O(n);

// Tabulation
int fibT2(int n){
    int prev = 1;
    int prev2 = 0;
    if(n==1){
        return prev2;
    }
    int curr=0;
    for(int i=2; i<=n; i++){
        curr = prev+prev2;
        prev2=prev;
        prev = curr;
    }
    return prev;
}
// complexcity
// time = O(n);
// space = O(1);

int main(){
    int n=5;
    // vector<int> dp(n+1, -1);
    // cout<<fib(n, dp)<<endl;

    vector<int> dp(n+1, -1);
    cout<<fibT(n, dp)<<endl;

    // cout<<fibT2(n)<<endl;
    return 0;
}