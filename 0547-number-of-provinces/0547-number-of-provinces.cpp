class Solution {
public:
    vector<int>par,sz;
    void Unite(int u, int v){
        int pu = find(u);
        int pv = find(v);
        if(pu == pv) return;
        if(sz[pu]<sz[pv]){
            swap(pu,pv);
        }
        par[pv]=pu;
        sz[pu]+=sz[pv];
    }
    int find(int x){
        if(par[x]==x) return x;
        return par[x] = find(par[x]);
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        par.resize(n);
        sz.assign(n,1);
        for(int i=0;i<n;i++){
            par[i]=i;
        }
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(isConnected[i][j]){
                    Unite(i,j);
                }
            }
        }
        int comp =0;
        for(int i=0;i<n;i++){
            if(par[i]==i) comp++;
        }
        return comp;


        
    }
};