#include<bits/stdc++.h>
using namespace std;

void findRat(int r, int c,string &s,vector<string> &ans,vector<vector<int>> &grid){
    if(grid[r][c]==0) return;
    if(r==grid.size()-1 && c==grid[r].size()-1){
        ans.push_back(s);
        return;
    }

    if(r+1<grid.size()){
        if(grid[r+1][c]==1){
            grid[r][c]=0;
            s.push_back('D');
            findRat(r+1, c, s, ans, grid);
            s.pop_back();
            grid[r][c]=1;
        }
    }

    if(c-1>=0){
        if(grid[r][c-1]==1){
            grid[r][c]=0;
            s.push_back('L');
            findRat(r, c-1, s, ans, grid);
            s.pop_back();
            grid[r][c]=1;
        }
    }

    if(c+1<grid[r].size()){
        if(grid[r][c+1]==1){
            grid[r][c]=0;
            s.push_back('R');
            findRat(r, c+1, s, ans, grid);
            s.pop_back();
            grid[r][c]=1;
        }
    }
    if(r-1>=0){
        if(grid[r-1][c]==1){
            grid[r][c]=0;
            s.push_back('U');
            findRat(r-1, c, s, ans, grid);
            s.pop_back();
            grid[r][c]=1;
        }
    }
}

void printAns(vector<string> &ans){
    for(auto a:ans){
        cout<<a<<endl;
    }
}

int main(){
    vector<vector<int>> grid={{1, 0, 0, 0},{1, 1, 0, 1},{1, 1, 0, 0},{0, 1, 1, 1}};
    vector<string> ans;
    string s;
    findRat(0, 0, s, ans, grid);
    printAns(ans);
    return 0;
}