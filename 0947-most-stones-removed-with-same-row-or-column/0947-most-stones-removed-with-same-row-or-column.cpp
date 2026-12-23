class Solution {
public:
    vector<int>parent,size;
    int removeStones(vector<vector<int>>& stones) {
        int n=stones.size();
        parent.resize(n);
        size.resize(n);
        for(int i=0;i<n;i++){
            parent[i]=i;
            size[i]=1;
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(stones[i][0]==stones[j][0] ||stones[i][1]==stones[j][1])
                    unionbySize(i,j);
            }
        }
        unordered_set<int>st;
        for(int i=0;i<n;i++){
            st.insert(findPar(i));
        }
        return n-st.size();
    }
    int findPar(int node){
        if(node==parent[node])
            return node;
        return parent[node]=findPar(parent[node]);
    }
    void unionbySize(int u,int v){
        int ulp_u=findPar(u);
        int ulp_v=findPar(v);
        if(ulp_u==ulp_v)
            return;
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