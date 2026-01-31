#include <bits/stdc++.h>
using namespace std;
int check(int n,vector<string>&board,int i, int j){
    int row=i;int col=j;
    //upper left dign
    while(row>-1&&col>-1){
        if(board[row][col]=='Q')return 0;
        row--,col--;
    }
    //upper right dign
    row=i;col=j;
    while(row>-1&&col<n){
        if(board[row][col]=='Q')return 0;
        row--,col++;
    }
    return 1;
}
void find(int row,int n,vector<vector<string>>&ans,vector<string>&board,vector<bool>&column){
    //base condition 
    if(row==n){
        ans.push_back(board);
        return;
    }
    //put queen in board
    for(int j=0;j<n;j++){
        if(column[j]==0 && check(n,board,row,j)){
            column[j]=1;
            board[row][j]='Q';
            find(row+1,n,ans,board,column);
            column[j]=0;
            board[row][j]='.';
        }
    }
}
vector<vector<string>>solveNqueen(int n){
    vector<vector<string>>ans;
    vector<string>board(n);
    for(int i=0;i<n;i++)
    for(int j=0;j<n;j++)
    board[i].push_back('.');
    vector<bool>column(n,0);
    find(0,n,ans,board,column);
    return ans;
}
int main() {
    int n=4;
    vector<vector<string>>ans=solveNqueen(n);
   for (auto solution : ans) {
        cout << "[\n";
        for (auto row : solution) {
            cout << "  \"" << row << "\"\n";
        }
        cout << "]\n\n";
    }
    return 0;
}