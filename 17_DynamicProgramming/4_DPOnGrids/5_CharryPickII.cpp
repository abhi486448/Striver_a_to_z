#include<bits/stdc++.h>
using namespace std;

int sumCharry(int i, int c1, int c2, int r, int c, vector<vector<int>> &grid, vector<vector<vector<int>>> &dp){
    if(c1<0 || c2<0 || c1>=c || c2>=c){
        return -1e9;
    }
    if(i==r-1){
        if(c1==c2) return grid[i][c1];
        else return grid[i][c1]+grid[i][c2];
    }
    if(dp[i][c1][c2]!=-1){
        return dp[i][c1][c2];
    }

    int maxi = -1e9;
    for(int ij1=-1; ij1<=1; ij1++){
        for(int ij2=-1; ij2<=1; ij2++){
            int val = 0;
            if(c1==c2) val = grid[i][c1];
            else val = grid[i][c1]+grid[i][c2];
            val+= sumCharry(i+1, c1+ij1, c2+ij2, r, c, grid, dp);
            maxi = max(maxi, val);
        }
    }
    return dp[i][c1][c2] = maxi;
}

int main(){
    vector<vector<int>> grid={{2, 1, 3},{4, 2, 5},{1, 6, 2},{7, 2, 8}};
    int r = grid.size();
    int c = grid[0].size();
    vector<vector<vector<int>>> dp(r, vector<vector<int>>(c, vector<int>(c, -1)));
    cout<<sumCharry(0, 0, c-1, r, c, grid, dp)<<endl;
    return 0;
}