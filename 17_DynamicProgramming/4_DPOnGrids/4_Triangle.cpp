#include<bits/stdc++.h>
using namespace std;

long long minSum(int r,int c, vector<vector<int>> &triangle, vector<vector<long long>> &dp){
    if(r==0){
        return c==0?triangle[r][c]:1e9;
    }
    if(dp[r][c]!=1e9){
        return dp[r][c];
    }

    long long up = 1e9;
    if(r>0 && c<triangle[r-1].size()){
        long long prev = minSum(r-1, c, triangle, dp);
        if(prev!=1e9){
            up = triangle[r][c]+prev;
        }
    }
    long long upRight = 1e9;
    if(r>0 && c>0 && c-1<triangle[r-1].size()){
        long long prev = minSum(r-1, c-1, triangle, dp);
        if(prev!=1e9){
            upRight = triangle[r][c]+prev;
        }
    }
    return dp[r][c] = min(up, upRight);
}

int colFun(vector<vector<int>> &triangle){
    int m=triangle.size();
    if(m==0){
        return 0;
    }
    int n=triangle[m-1].size();
    if(n==0){
        return 0;
    }
    vector<vector<long long>> dp(m);
    for(int i=0; i<m; i++){
        dp[i].assign(triangle[i].size(), 1e9);
    }
    long long cost = 1e9;
    for(int c=0; c<n; c++){
        cost = min(cost, minSum(m-1, c, triangle, dp));
    }
    return (int)cost;
}

int main(){
    vector<vector<int>> triangle={{1},{1,2},{1,2,4}};
    cout<<colFun(triangle)<<endl;
    return 0;
}