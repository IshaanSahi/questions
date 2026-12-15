class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n=grid.size();
        vector<vector<int>>dist(n,vector<int>(n,INT_MAX));
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
        vector<int>delx={0,1,0,-1};
        vector<int>dely={-1,0,1,0};
        dist[0][0]=grid[0][0];
        pq.push({dist[0][0],{0,0}});
        while(!pq.empty()){
            int time=pq.top().first;
            int x=pq.top().second.first;
            int y=pq.top().second.second;
            pq.pop();
            for(int i=0;i<4;i++){
                int xx=x+delx[i];
                int yy=y+dely[i];
                if(xx>=0&&xx<n&&yy>=0&&yy<n){
                    int newtime=max(time,grid[xx][yy]);
                    if(newtime<dist[xx][yy]){
                        dist[xx][yy]=newtime;
                        pq.push({dist[xx][yy],{xx,yy}});
                    }
                }
            }
        }
        return dist[n-1][n-1];
    }
};