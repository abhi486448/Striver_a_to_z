#include<bits/stdc++.h>
using namespace std;

int abs(int a, int b){
    int c= a-b;
    if(c<0) return -c;
    return c;
}

// memoization
int sortDis(int p,vector<int> &heights,vector<int> &dp){
    if(p==heights.size()-1){
        return 0;
    }
    if(dp[p]!=-1) return dp[p];

    int first = abs(heights[p], heights[p+1])+sortDis(p+1, heights, dp);
    if(p+2<heights.size()){
        int sec = abs(heights[p], heights[p+2])+sortDis(p+2, heights, dp);
        if(sec<first){
            return dp[p] = sec;
        }
    }
    return dp[p] = first;
}
// complexcity
// time = O(n);
// space = O(n+n);

// tabulation
int sortDisT(int p, vector<int> &heights){
    if(heights.size()==1) return 0;
    int sec = abs(heights[p-1], heights[p]);
    if(heights.size()==2) return sec;
    int first = min(abs(heights[p-2], heights[p]), sec+abs(heights[p-1], heights[p-1]));
    for(int i=p-3; i>=0; i--){
        int curr = min(abs(heights[i], heights[i+1])+first, abs(heights[i], heights[i+2])+sec);
        sec = first;
        first = curr;
    }

    return min(sec, first);

}

int main(){
    vector<int> heights={2, 1, 3, 5, 4};
    // vector<int> dp(heights.size()+1, -1);
    // cout<<sortDis(0, heights, dp)<<endl;

    cout<<sortDisT(heights.size()-1, heights)<<endl;
    return 0;
}