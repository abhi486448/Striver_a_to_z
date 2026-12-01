#include<bits/stdc++.h>
using namespace std;

int sumFun(int p,vector<vector<int>> &matrix,vector<vector<int>> &dp, int i){
    if(p==0){
        if(i==0){
            return max(matrix[0][1],matrix[0][2]);
        }else if(i==1){
            return max(matrix[0][0],matrix[0][2]);
        }else if(i==2){
            return max(matrix[0][0],matrix[0][1]);
        }
    }
    if(dp[p][i]!=-1){
        return dp[p][i];
    }
    int first=0;
    int sec=0;
    int third=0;
    if(p==matrix.size()){
        first = matrix[p][0]+sumFun(p-1, matrix, dp, 0);
        sec = matrix[p][1]+sumFun(p-1, matrix, dp, 1);
        third = matrix[p][2]+sumFun(p-1, matrix, dp, 2);
    }else if(i==0){
        sec = matrix[p][1]+sumFun(p-1, matrix, dp, 1);
        third = matrix[p][2]+sumFun(p-1, matrix, dp, 2);
    }else if(i==1){
        first = matrix[p][0]+sumFun(p-1, matrix, dp, 0);
        third = matrix[p][2]+sumFun(p-1, matrix, dp, 2);
    }else if(i==2){
        first = matrix[p][0]+sumFun(p-1, matrix, dp, 0);
        sec = matrix[p][1]+sumFun(p-1, matrix, dp, 1);
    }
    sec = max(sec, third);
    return dp[p][i]=max(first, sec);
}

int main(){
    vector<vector<int>> matrix={{10,40,70},{20,50,80},{30,60,90}};
    int n = matrix.size();
    vector<vector<int>> dp(n, vector<int>(3, -1));
    cout<<sumFun(n-1, matrix, dp, 0)<<endl;
    return 0;
}