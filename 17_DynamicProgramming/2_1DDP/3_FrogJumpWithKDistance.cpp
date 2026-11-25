#include<bits/stdc++.h>
using namespace std;

int dabs(int a, int b){
    int c = a-b;
    if(c<0) return -c;
    return c;
}

// memoization
int sortDis(int p,vector<int> &heights,int k, vector<int> &dp){
    dp[0]=0;
    if(p==0){
        return dp[0];
    }
    if(dp[p]!=-1){
        return dp[p];
    }

    int enerzy = INT_MAX;
    for(int i=1; i<=k; i++){
        if(p-i>=0){
            int sec = dabs(heights[p], heights[p-i])+sortDis(p-i, heights, k, dp);
            enerzy = min(enerzy, sec);
        }
    }

    return dp[p]=enerzy;
}

int main(){
    vector<int> heights={10, 5, 20, 0, 15};
    int n = heights.size();
    int k = 2;
    vector<int> dp(n, -1);
    cout<<sortDis(n-1, heights, k, dp)<<endl;
    return 0;
}