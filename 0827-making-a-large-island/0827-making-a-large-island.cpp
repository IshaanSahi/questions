class Solution {
public:
    vector<int>parent,size;
    int largestIsland(vector<vector<int>>& grid) {
        int n=grid.size();
        vector<int>delr={-1,0,1,0},delc={0,1,0,-1};
        parent.resize(n*n);
        size.resize(n*n);
        for(int i = 0; i < n*n; i++) {
            parent[i] = i;
            size[i] = 1;
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0)
                    continue;
                for(int k=0;k<4;k++){
                    int adjr=i+delr[k],adjc=j+delc[k];
                    if(adjr>=0&&adjr<n&&adjc>=0&&adjc<n&&grid[adjr][adjc]==1){
                        int nodeidx=i*n+j,adjnode=adjr*n+adjc;
                        unionbySize(nodeidx,adjnode);
                    }
                }
            }
        }
        int mx=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1)
                    continue;
                set<int>components;
                for(int k=0;k<4;k++){
                    int adjr=i+delr[k],adjc=j+delc[k];
                    if(adjr>=0&&adjr<n&&adjc>=0&&adjc<n&&grid[adjr][adjc]==1){
                        int nodeidx=i*n+j,adjnode=adjr*n+adjc;
                        if(grid[adjr][adjc]==1)
                            components.insert(findPar(adjr*n+adjc));
                    }
                }
                int sizeN=0;
                for(auto it:components){
                    sizeN+=size[it];
                }
                mx=max(mx,sizeN+1);
            }
        }
        for(int idx=0;idx<n*n;idx++){
            mx=max(mx,size[idx]);
        }
        return mx;
    }
    int findPar(int node){
        if(parent[node]==node)
            return node;
        return parent[node]=findPar(parent[node]);
    }
    void unionbySize(int u,int v){
        int ulp_u=findPar(u);
        int ulp_v=findPar(v);
        if(ulp_u==ulp_v)
            return ;
        if(size[ulp_u]<size[ulp_v]){
            parent[ulp_u]=ulp_v;
            size[ulp_v]+=size[ulp_u];
        }
        else{
            parent[ulp_v]=ulp_u;
            size[ulp_u]+=size[ulp_v];
        }
    }
};