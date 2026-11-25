#include<bits/stdc++.h>
using namespace std;

bool isSafe(int r,int c,char ch,vector<vector<char>> &board){
    for(int i=0; i<9; i++){
        if(board[r][i]==ch) return false;
        if(board[i][c]==ch) return false;

        int row=3*(r/3) + i/3;
        int col=3*(c/3) + i%3;
        if(board[row][col]==ch) return false;
    }
    return true;
}

bool CheckBoard(vector<vector<char>> &board){
    for(int r=0; r<9; r++){
        for(int c=0; c<9; c++){
            if(board[r][c]=='.'){
                for(char ch='1'; ch<='9'; ch++){
                    if(isSafe(r, c, ch, board)){
                        board[r][c]=ch;
                        if(CheckBoard(board)) return true;
                        board[r][c]='.';
                    }
                }
                return false;
            }
        }
    }
    return true;
}

int main(){
    vector<vector<char>> board={{'5', '3', '.', '.', '7', '.', '.', '.', '.'},{'6', '.', '.', '1', '9', '5', '.', '.', '.'},{'.', '9', '8', '.', '.', '.', '.', '6', '.'},{'8', '.', '.', '.', '6', '.', '.', '.', '3'},{'4', '.', '.', '8', '.', '3', '.', '.', '1'},{'7', '.', '.', '.', '2', '.', '.', '.', '6'},{'.', '6', '.', '.', '.', '.', '2', '8', '.'},{'.', '.', '.', '4', '1', '9', '.', '.', '5'},{'.', '.', '.', '.', '8', '.', '.', '7', '9'}};
    CheckBoard(board);
    cout<<endl;
    cout<<"{";
    for(auto b:board){
        cout<<"{";
        for(auto c:b){
            cout<<" '"<<c<<"' ";
        }
        cout<<"}";
    }
    cout<<"}";
    cout<<endl;
    return 0;
}