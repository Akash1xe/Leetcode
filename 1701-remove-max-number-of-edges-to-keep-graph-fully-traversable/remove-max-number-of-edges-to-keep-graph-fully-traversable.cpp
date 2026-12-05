
class DSU {
public:
    vector<int> parent, rank;
    int components;

    DSU(int n) {
        parent.resize(n + 1);
        rank.resize(n + 1, 0);
        components = n;

        for (int i = 1; i <= n; i++) {
            parent[i] = i;
        }
    }

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    bool Union(int x, int y) {
        int px = find(x);
        int py = find(y);

        if (px == py)
            return false;

        if (rank[px] > rank[py]) {
            parent[py] = px;
        }
        else if (rank[px] < rank[py]) {
            parent[px] = py;
        }
        else {
            parent[px] = py;
            rank[py]++;
        }

        components--;
        return true;
    }

    bool isSingle() {
        return components == 1;
    }
};

class Solution {
public:
    int maxNumEdgesToRemove(int n, vector<vector<int>>& edges) {

        sort(edges.begin(), edges.end(),
             [](vector<int>& a, vector<int>& b) {
                 return a[0] > b[0];
             });

        DSU Alice(n);
        DSU Bob(n);

        int addedEdge = 0;

        for (auto &edge : edges) {
            int type = edge[0];
            int u = edge[1];
            int v = edge[2];

            if (type == 3) {
                bool a = Alice.Union(u, v);
                bool b = Bob.Union(u, v);

                if (a || b)
                    addedEdge++;
            }
            else if (type == 2) {
                if (Bob.Union(u, v))
                    addedEdge++;
            }
            else {
                if (Alice.Union(u, v))
                    addedEdge++;
            }
        }

        if (!Alice.isSingle() || !Bob.isSingle())
            return -1;

        return edges.size() - addedEdge;
    }
};
