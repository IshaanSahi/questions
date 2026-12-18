class Solution {
public:
    vector<int> lastVisitedCell(vector<vector<char>>& grid) {
        int r=grid.size(),c=grid[0].size(),row=0,column=0;
        vector<vector<int>>vis(r,vector<int>(c,0));
        while(row>=0&&row<r&&column>=0&&column<c){
            char ch=grid[row][column];
            vis[row][column]=1;
            int rw=row,col=column;
            if(ch=='L')
                col--;
            else if(ch=='R')
                col++;
            else if(ch=='U')
                rw--;
            else
                rw++;
            if(rw>=0&&rw<r&&col>=0&&col<c&&!vis[rw][col]){
                row=rw;column=col;}
            else
                break;
        }
        return {row,column};
    }
};