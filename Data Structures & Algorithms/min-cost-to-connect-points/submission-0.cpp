class dsu {
    vector<int> par, sz;
    public:
    dsu(int n) {
        par.resize(n);
        for (int i=0; i<n; i++) par[i]=i;
        sz.resize(n,1);
    }
    int findSet(int i) {
        if (par[i]==i) return i;
        return par[i]=findSet(par[i]);
    }
    bool mergeSet(int i, int j) {
        int pari=findSet(i), parj=findSet(j);
        if (pari==parj) return false;
        if (sz[pari]<sz[parj]) {
            par[pari]=parj;
            sz[parj]+=sz[pari];
        } else {
            par[parj]=pari;
            sz[pari]+=sz[parj];
        }
        return true;
    }
};
class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        vector<vector<int>> edges;
        for (int i=0; i<points.size(); i++) {
            for (int j=i+1; j<points.size(); j++) {
                int cost=abs(points[i][0]-points[j][0])+abs(points[i][1]-points[j][1]);
                edges.push_back({cost,i,j});
            }
        }
        int cost=0;
        sort(edges.begin(),edges.end());
        dsu d=dsu(points.size());
        for (int i=0; i<edges.size(); i++) {
            int u=edges[i][1], v=edges[i][2], w=edges[i][0];
            if (d.mergeSet(u,v)) {
                cost+=w;
            }
        }
        return cost;
    }
};
