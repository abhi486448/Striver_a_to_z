#include<bits/stdc++.h>
using namespace std;

bool isSafe(int node,int color[],vector<vector<int>> &graph,int n,int m){
    for(int r=0; r<graph[node].size(); r++){
        if(color[node]==color[graph[node][r]]) return false;
    }
    return true;
}

bool ColorNode(int node,int color[],vector<vector<int>> &graph,int n,int m){
    if(node==n) return true;

    for(int i=1; i<=m; i++){
        color[node]=i;
        if(isSafe(node, color, graph, n, m)){
            if(ColorNode(node+1, color, graph, n, m)) return true;
        }
        color[node]=0;
    }
    return false;
}

int main(){
    int n=3, m=2;
    vector<vector<int>> edges={{0, 1},{1, 2},{0, 2}};
    vector<vector<int>> graph(n);
    for(auto &e:edges){
        graph[e[0]].push_back(e[1]);
        graph[e[1]].push_back(e[0]);
    }
    int color[n+1]={0};

    if(ColorNode(0, color, graph, n, m)){
        cout<<"YES"<<endl;
    }else{
        cout<<"NO"<<endl;
    }

    return 0;
}