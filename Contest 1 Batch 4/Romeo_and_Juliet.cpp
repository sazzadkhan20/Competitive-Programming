#include <vector>
#include <iostream>
#include <algorithm>
#include <queue>
#include <cstring>
#include <climits>

using namespace std;
const int N = 1e5 + 1;
vector<int> adjList[N];
bool visit[N];
int pathTracker;

void addEdge(int v1, int v2)
{
    adjList[v1].push_back(v2);
    adjList[v2].push_back(v1);
}

void bfs(int source, int destination)
{
    queue<pair<int, int>> q;
    q.push({source, 0});
    visit[source] = true;
    while (!q.empty())
    {
        pair<int, int> p = q.front();
        q.pop();

        if (p.first == destination)
            pathTracker = p.second;

        for (auto child : adjList[p.first])
        {
            if (!visit[child])
            {
                visit[child] = true;
                q.push({child, p.second + 1});
            }
        }
    }
}

int main()
{
    int vertices, edges;
    cin >> vertices >> edges;
    while (edges--)
    {
        int v1, v2;
        cin >> v1 >> v2;
        addEdge(v1, v2);
    }
    int source, destination, steps;
    cin >> source >> destination >> steps;
    pathTracker = INT_MAX;
    memset(visit, false, sizeof(visit));
    bfs(source, destination);
    if (pathTracker < INT_MAX)
    {
        pathTracker++;
        if (pathTracker / 2 <= steps)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    else
        cout << "NO\n";
}
