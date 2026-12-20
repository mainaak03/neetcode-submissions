class dsu {
    vector<int> parent;
    vector<int> sz;
    
    public:
    dsu(int n) {
        sz.resize(n,1);
        parent.resize(n);
        for (int i=0; i<n; i++) parent[i]=i;
    }
    int findSet(int i) {
        if (parent[i]==i) return i;
        return parent[i]=findSet(parent[i]);
    }
    bool mergeSet(int i, int j) {
        int pari=findSet(i), parj=findSet(j);
        if (pari==parj) return false;
        if (sz[pari]>sz[parj]) {
            parent[parj]=pari;
            sz[pari]+=sz[parj];
        } else {
            parent[pari]=parj;
            sz[parj]+=sz[pari];
        }
        return true;
    }
};
class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n=edges.size();
        dsu d=dsu(n+1);
        for (auto &edge:edges) {
            if (!d.mergeSet(edge[0],edge[1])) {
                return edge;
            }
            d.mergeSet(edge[0],edge[1]);
        }
        return vector<int>();
    }
};
