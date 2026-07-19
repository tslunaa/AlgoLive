#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<vector<pair<int,int>>> adj;
vector<int> tin, low;
vector<char> visited;
int timer_ = 0;
long long bridgeCount = 0;

void dfs(int u, int parentEdge) {
    visited[u] = 1;
    tin[u] = low[u] = timer_++;
    for (auto &[to, id] : adj[u]) {
        if (id == parentEdge) continue; 
        if (visited[to]) {
            low[u] = min(low[u], tin[to]);
        } else {
            dfs(to, id);
            low[u] = min(low[u], low[to]);
            if (low[to] > tin[u]) bridgeCount++;
        }
    }
}

int main(){
    if(!(cin >> n >> m)) return 0;
    adj.assign(n + 1, {});
    tin.assign(n + 1, -1);
    low.assign(n + 1, -1);
    visited.assign(n + 1, 0);

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back({v, i});
        adj[v].push_back({u, i});
    }


    vector<int> stkNode, stkParentEdge, stkIter;
    for (int s = 1; s <= n; s++) {
        if (visited[s]) continue;
        stkNode.push_back(s);
        stkParentEdge.push_back(-1);
        stkIter.push_back(0);
        visited[s] = 1;
        tin[s] = low[s] = timer_++;

        while (!stkNode.empty()) {
            int u = stkNode.back();
            int pe = stkParentEdge.back();
            int &it = stkIter.back();

            if (it < (int)adj[u].size()) {
                auto [to, id] = adj[u][it];
                it++;
                if (id == pe) continue;
                if (visited[to]) {
                    low[u] = min(low[u], tin[to]);
                } else {
                    visited[to] = 1;
                    tin[to] = low[to] = timer_++;
                    stkNode.push_back(to);
                    stkParentEdge.push_back(id);
                    stkIter.push_back(0);
                }
            } else {
                stkNode.pop_back();
                stkParentEdge.pop_back();
                stkIter.pop_back();
                if (!stkNode.empty()) {
                    int p = stkNode.back();
                    low[p] = min(low[p], low[u]);
                    if (low[u] > tin[p]) bridgeCount++;
                }
            }
        }
    }

    cout << bridgeCount << "\n";
    return 0;
}
