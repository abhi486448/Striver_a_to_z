#include<bits/stdc++.h>
using namespace std;

int cntDis(int r, int c, vector<vector<int>> &grid, vector<vector<int>> &dp){
    if(r==0 && c==0 && grid[0][0]==0){
        return 1;
    }
    if(dp[r][c]!=-1){
        return dp[r][c];
    }
    if(grid[r][c]==1){
        return 0;
    }
    int first=0;
    int sec=0;
    if(r>0){
        first = cntDis(r-1, c, grid, dp);
    }
    if(c>0){
        sec = cntDis(r, c-1, grid, dp);
    }
    return dp[r][c]=first+sec;
}
int calFun(vector<vector<int>> &grid){
    int m=grid.size();
    int n=grid[0].size();
    if(m<=0 || n<=0){
        return 0;
    }
    vector<vector<int>> dp(m, vector<int>(n, -1));
    return cntDis(m-1, n-1, grid, dp);
}

int main(){
    vector<vector<int>> grid={{0, 0, 0},{0, 1, 0},{0, 0, 0}};
    cout<<calFun(grid)<<endl;
    return 0;
}