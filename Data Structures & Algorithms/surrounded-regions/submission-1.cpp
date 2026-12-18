class Solution {
public:
    void dfs(vector<vector<char>>& board,int r, int c,int m, int n){
        board[r][c]='i';

        vector<int>dr={0,0,1,-1};
        vector<int>dc={1,-1,0,0};

        for(int k=0;k<dr.size();k++){
            int newR=r+dr[k];
            int newC=c+dc[k];

            if(newR>=0 && newC>=0 && newR<m && newC<n && board[newR][newC]=='O'){
                dfs(board,newR,newC,m,n);
            }
        }
    }
    void solve(vector<vector<char>>& board) {
        int m=board.size();
        int n=board[0].size();

        
        //vector<vector<bool>>visited(m,vector<bool>(n,bool));

        for(int i=0;i<m;i++){
            if(board[i][0]=='O'){
                dfs(board,i,0,m,n);
            }
            if(board[i][n-1]=='O'){
                dfs(board,i,n-1,m,n);
            }
            
        }

        for(int j=0;j<n;j++){
            if(board[0][j]=='O'){
                dfs(board,0,j,m,n);
            }
            if(board[m-1][j]=='O'){
                dfs(board,m-1,j,m,n);
            }
            
        }

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j]=='i') board[i][j]='O';
                else if(board[i][j]=='O') board[i][j]='X';
            }
        }


    }
};
