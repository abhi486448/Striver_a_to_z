#include<bits/stdc++.h>
using namespace std;

// Mamoization
int climeM(int n, vector<int> &dp){
    if(n==0 || n==1){
        return 1;
    }
    if(dp[n]!=-1){
        return dp[n];
    }
    return dp[n] = climeM(n-1, dp)+climeM(n-2, dp);
}
// complexcity
// time = O(n);
// space = O(n+n);

// tabulation
int climeT(int n){
    if(n==0 || n==1){
        return 1;
    }
    int first = 1;
    int sec = 1;
    for(int i=2; i<=n; i++){
        int curr = sec+first;
        first = sec;
        sec = curr;
    }
    return sec;
}
// complexcity
// time = O(n);
// space = O(1);

int main(){
    int n = 3;
    // vector<int> dp(n+1, -1);
    // cout<<climeM(n, dp)<<endl;

    cout<<climeT(n)<<endl;
    return 0;
}