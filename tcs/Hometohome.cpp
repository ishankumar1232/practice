#include <iostream>
#include <map>
#include <set>
#include <string>
#include <sstream>
#include <cstring>
using namespace std;

const int MAX = 200;

int adj[MAX][MAX];
int visited[MAX];
int nodeCount = 0;
int nodeX[MAX], nodeY[MAX];
string nodeKey[MAX];
map<string, int> nodeMap;
set<string> uniqueCycles;
int houseNode;

int getNodeIndex(int x, int y) {
    stringstream ss;
    ss << x << "," << y;
    string key = ss.str();
    if (nodeMap.find(key) == nodeMap.end()) {
        nodeCount++;
        nodeMap[key] = nodeCount;
        nodeX[nodeCount] = x;
        nodeY[nodeCount] = y;
        nodeKey[nodeCount] = key;
    }
    return nodeMap[key];
}

string makePathString(int path[], int len, bool rev) {
    string s = "";
    if (!rev) {
        for (int i = 0; i < len; i++) {
            if (i) s += "-";
            s += nodeKey[path[i]];
        }
    } else {
        for (int i = len - 1; i >= 0; i--) {
            if (i < len - 1) s += "-";
            s += nodeKey[path[i]];
        }
    }
    return s;
}

void recordCycle(int path[], int len) {
    string f = makePathString(path, len, false);
    string b = makePathString(path, len, true);
    if (f < b)
        uniqueCycles.insert(f);
    else
        uniqueCycles.insert(b);
}

void dfs(int curr, int start, int path[], int depth) {
    visited[curr] = 1;
    path[depth] = curr;

    for (int next = 1; next <= nodeCount; next++) {
        if (adj[curr][next]) {
            if (next == start && depth >= 2) {
                recordCycle(path, depth + 1);
            } else if (!visited[next]) {
                dfs(next, start, path, depth + 1);
            }
        }
    }

    visited[curr] = 0;
}

int main() {
    int N;
    cin >> N;

    int x1[200], y1[200], x2[200], y2[200];
    for (int i = 0; i < N; i++) {
        cin >> x1[i] >> y1[i] >> x2[i] >> y2[i];
        getNodeIndex(x1[i], y1[i]);
        getNodeIndex(x2[i], y2[i]);
    }

    int hx, hy;
    cin >> hx >> hy;
    houseNode = getNodeIndex(hx, hy);

    memset(adj, 0, sizeof(adj));
    memset(visited, 0, sizeof(visited));

    for (int i = 0; i < N; i++) {
        int a = getNodeIndex(x1[i], y1[i]);
        int b = getNodeIndex(x2[i], y2[i]);
        adj[a][b] = adj[b][a] = 1;
    }

    int path[MAX];

     
    dfs(houseNode, houseNode, path, 0);

    cout << uniqueCycles.size() << endl;
    return 0;
}
