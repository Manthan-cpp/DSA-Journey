
class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b) return;

        if (sz[a] < sz[b])
            swap(a, b);

        parent[b] = a;
        sz[a] += sz[b];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        parent.resize(n);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        for (auto &p : pairs)
            unite(p[0], p[1]);

        vector<vector<char>> groups(n);

        for (int i = 0; i < n; i++) {
            groups[find(i)].push_back(s[i]);
        }

        for (auto &g : groups)
            sort(g.begin(), g.end());

        vector<int> idx(n, 0);

        for (int i = 0; i < n; i++) {
            int root = find(i);
            s[i] = groups[root][idx[root]++];
        }

        return s;
    }
};
