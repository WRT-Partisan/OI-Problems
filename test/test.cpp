#include <bits/stdc++.h>
using namespace std;

const int MAXN = 3005;
vector<int> mp[MAXN];
bool vis[MAXN];
int dist[MAXN];

// BFS 求最短距离
void bfs(int start, int target, int limit, vector<bool>& reachable) {
    memset(vis, false, sizeof(vis));
    queue<int> q;
    q.push(start);
    vis[start] = true;
    dist[start] = 0;

    while (!q.empty()) {
        int u = q.front(); q.pop();
        if (u == target && dist[u] <= limit) {
            reachable[u] = true;
            return;
        }
        for (int v : mp[u]) {
            if (!vis[v] && dist[u] + 1 <= limit) {
                vis[v] = true;
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }
}

// 记录从起点出发能到达的点（用于构建路径）
vector<bool> get_reachable(int start, int limit) {
    vector<bool> res(MAXN, false);
    memset(vis, false, sizeof(vis));
    queue<int> q;
    q.push(start);
    vis[start] = true;
    dist[start] = 0;

    while (!q.empty()) {
        int u = q.front(); q.pop();
        if (dist[u] > limit) continue;
        res[u] = true;
        for (int v : mp[u]) {
            if (!vis[v] && dist[u] + 1 <= limit) {
                vis[v] = true;
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }
    return res;
}

// 构建路径（用父节点记录）
vector<int> build_path(int start, int target, int limit) {
    vector<int> path;
    vector<int> parent(MAXN, -1);
    memset(vis, false, sizeof(vis));
    queue<int> q;
    q.push(start);
    vis[start] = true;
    parent[start] = -1;

    while (!q.empty()) {
        int u = q.front(); q.pop();
        if (u == target && dist[u] <= limit) {
            // 回溯路径
            int cur = target;
            while (cur != -1) {
                path.push_back(cur);
                cur = parent[cur];
            }
            reverse(path.begin(), path.end());
            return path;
        }
        for (int v : mp[u]) {
            if (!vis[v] && dist[u] + 1 <= limit) {
                vis[v] = true;
                parent[v] = u;
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }
    return {};
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    for (int i = 1; i <= n; ++i) mp[i].clear();

    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        mp[u].push_back(v);
        mp[v].push_back(u);
    }

    int s1, t1, s2, t2;
    cin >> s1 >> t1 >> s2 >> t2;

    // 先判断是否可达
    vector<bool> reach_s1 = get_reachable(1, t1);
    vector<bool> reach_s2 = get_reachable(1, t2);

    if (!reach_s1[s1] || !reach_s2[s2]) {
        cout << -1 << endl;
        return 0;
    }

    // 构建从 1 到 s1、1 到 s2 的最短路径（使用 BFS 回溯）
    vector<int> path1 = build_path(1, s1, t1);
    vector<int> path2 = build_path(1, s2, t2);

    // 用 set 存储路径上的边（无向，统一存 (min, max)）
    set<pair<int, int>> used_edges;

    // 处理 path1
    for (int i = 1; i < path1.size(); ++i) {
        int u = path1[i-1], v = path1[i];
        used_edges.insert({min(u, v), max(u, v)});
    }

    // 处理 path2
    for (int i = 1; i < path2.size(); ++i) {
        int u = path2[i-1], v = path2[i];
        used_edges.insert({min(u, v), max(u, v)});
    }

    int keep = used_edges.size();  // 最少需要保留的边数
    cout << m - keep << endl;

    return 0;
}