#include<bits/stdc++.h>
using namespace std;

bool checkQ(int r,int c,int n,vector<string> &board){
    int row = r;
    int col = c;

    while(r>=0 && c>=0){
        if(board[r][c]=='Q') return false;
        r--;
        c--;
    }

    r=row;
    c=col;
    while(c>=0){
        if(board[r][c]=='Q') return false;
        c--;
    }

    r=row;
    c=col;
    while(c>=0 && r<n){
        if(board[r][c]=='Q') return false;
        r++;
        c--;
    }
    return true;
}

// better
void betterNQeen(int c,int n,vector<string> &board,vector<vector<string>> &ans){
    if(c==n){
        ans.push_back(board);
        return;
    }

    for(int r=0; r<n; r++){
        if(checkQ(r, c, n, board)){
            board[r][c] = 'Q';
            betterNQeen(c+1, n, board, ans);
            board[r][c] = '.';
        }
    }
}
// complexcity
// time = O(n*n)
// space = O(n^2)

// optimal
void optimalNQeen(int c,int n,vector<string> &board,vector<vector<string>> &ans, vector<int> &tLeft, vector<int> &left, vector<int> &bLeft){
    if(c==n){
        ans.push_back(board);
        return;
    }

    for(int r=0; r<n; r++){
        if(tLeft[(n-1)+(c-r)]==0 && left[r]==0 && bLeft[r+c]==0){
            board[r][c] = 'Q';
            tLeft[(n-1)+(c-r)]=1;
            left[r]=1;
            bLeft[r+c]=1;
            optimalNQeen(c+1, n, board, ans, tLeft, left, bLeft);
            tLeft[(n-1)+(c-r)]=0;
            left[r]=0;
            bLeft[r+c]=0;
            board[r][c]='.';
        }
    }
}


void printAns(vector<vector<string>> &ans){
    for(auto a:ans){
        cout<<endl;
        for(auto b:a){
            cout<<b<<endl;
        }
        cout<<endl;
    }
}

int main(){
    int n=4;
    vector<vector<string>> ans;
    vector<string> board(n);
    string s(n, '.');

    for(auto &b:board){
        b=s;
    }

    // betterNQeen(0, n, board, ans);
    vector<int> tLeft((2*n)-1, 0), left(n, 0), bLeft((2*n)-1, 0);
    optimalNQeen(0, n, board, ans, tLeft, left, bLeft);
    printAns(ans);
    return 0;
}