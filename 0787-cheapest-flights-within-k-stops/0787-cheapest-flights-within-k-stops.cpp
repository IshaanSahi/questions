class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int,int>>>adj(n);
        for(auto it:flights){
            adj[it[0]].push_back({it[1],it[2]});
        }
        queue<pair<int,pair<int,int>>>q;
        vector<int>dist(n,INT_MAX);
        dist[src]=0;
        q.push({0,{src,0}});
        while(!q.empty()){
            int currK=q.front().first;
            int node=q.front().second.first;
            int cost=q.front().second.second;
            q.pop();
            for(auto iter:adj[node]){
                int nd=iter.first;
                int c=iter.second;
                if(cost+c<dist[nd]&&currK<k+1){
                    dist[nd]=cost+c;
                    q.push({currK+1,{nd,dist[nd]}});
                }
            }
        }
        if(dist[dst]!=INT_MAX)
            return dist[dst];
        return -1;
    }
};