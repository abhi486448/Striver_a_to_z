#include<bits/stdc++.h>
using namespace std;

int minSum(int r, int c, vector<vector<int>> &matrix, vector<vector<int>> &dp){
    if(r==0){
        return matrix[r][c];
    }
    if(dp[r][c]!=1e9){
        return dp[r][c];
    }
    int up = 1e9;
    if(r>0){
        up = matrix[r][c]+ minSum(r-1, c, matrix, dp);
    }
    int upLeft = 1e9;
    if(r>0 && c>0){
        upLeft = matrix[r][c]+ minSum(r-1, c-1, matrix, dp);
    }
    int upRight = 1e9;
    if(r>0 && c+1<matrix[r].size()){
        upRight = matrix[r][c]+ minSum(r-1, c+1, matrix, dp);
    }
    upLeft = min(upLeft, upRight);
    return dp[r][c] = min(upLeft, up);
}

int calFun(vector<vector<int>> &matrix){
    int m=matrix.size();
    if(m==0){
        return 0;
    }
    int n=matrix[0].size();
    if(n==0){
        return 0;
    }
    vector<vector<int>> dp(m, vector<int>(n, 1e9));
    int cost = 1e9;
    for(int c=0; c<n; c++){
        cost = min(cost, minSum(m-1, c, matrix, dp));
    }
    return cost;
}

int main(){
    vector<vector<int>> matrix={{1, 2, 10, 4},{100, 3, 2, 1},{1, 1, 20, 2},{1, 2, 2, 1}};
    cout<<calFun(matrix)<<endl;
    return 0;
}