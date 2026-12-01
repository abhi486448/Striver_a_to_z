#include<bits/stdc++.h>
using namespace std;

int cntDis(int r, int c,vector<vector<int>> &dp){
    if(r==0 && c==0){
        return 1;
    }
    if(dp[r][c]!=-1){
        return dp[r][c];
    }
    int first = 0;
    if(r>0){
        first = cntDis(r-1, c, dp);
    }
    int sec=0;
    if(c>0){
        sec = cntDis(r, c-1, dp);
    }

    return dp[r][c] = first + sec;
}

int calFnc(int m,int n){
    if(m<=0 || n<=0){
        return 0;
    }
    vector<vector<int>> dp(m, vector<int>(n, -1));
    return cntDis(m-1, n-1, dp);
}

int main(){
    int m=3, n=2;
    cout<<calFnc(m, n)<<endl;
    return 0;
}