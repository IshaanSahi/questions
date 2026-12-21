class Solution {
public:
    vector<int>parent,size;
    int makeConnected(int n, vector<vector<int>>& connections) {
        parent.resize(n);
        size.resize(n);
        for(int i=0;i<n;i++){
            parent[i]=i;
            size[i]=1;
        }
        for(auto it:connections){
            int u=it[0];
            int v=it[1];
            if(findPar(u)!=findPar(v)){
                unionbysize(u,v);
            }
        }int cnt=0;
        for(int i=0;i<n;i++){
            if(parent[i]==i)
                cnt++;
        }
        if(connections.size()>=n-1)
            return cnt-1;
        else 
            return -1;
    }
    int findPar(int node){
        if(parent[node]==node)
            return node;
        return parent[node]=findPar(parent[node]);
    }
    void unionbysize(int u,int v){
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