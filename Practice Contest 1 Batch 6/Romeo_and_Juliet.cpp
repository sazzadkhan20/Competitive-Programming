#include <bits/stdc++.h>

using namespace std;
const int N = 1e5 + 5;

vector<int> v[N];
bool visited[N];

int BFS_traversal_with_level_track(int src, int destination)
{
    memset(visited, false, sizeof(visited));
    queue<pair<int, int>> q;
    q.push({src, 0});
    visited[src] = true;
    int steps = -1;
    while (!q.empty())
    {
        pair<int, int> par = q.front();
        q.pop();
        int p = par.first;
        int level = par.second;
        if (destination == p)
            steps = level;
        for (auto connectedNode : v[p])
        {
            if (!visited[connectedNode])
            {
                q.push({connectedNode, level + 1});
                visited[connectedNode] = true;
            }
        }
    }
    return steps;
}

int main()
{
    int n, e;
    cin >> n >> e;
    while (e--)
    {
        int a, b;
        cin >> a >> b;
        v[a].push_back(b);
        v[b].push_back(a);
    }
    int src, des, k;
    cin >> src >> des >> k;
    int steps = BFS_traversal_with_level_track(src, des);
    if (steps == -1)
        cout << "NO\n";
    else if (steps % 2 == 0 && steps / 2 <= k)
        cout << "YES\n";
    else if (steps % 2 != 0 && (steps + 1) / 2 <= k)
        cout << "YES\n";
    else
        cout << "NO\n";
}