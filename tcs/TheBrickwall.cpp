#include <iostream>
#include <vector>
#include <queue>
#include <string>
#include <climits>
using namespace std;

const int INF = 1e9;
const int MAXN = 25;

struct Brick {
    char type;
    vector<pair<int,int>> cells;
};

int N;
int grid[MAXN][MAXN];
vector<string> wall;
vector<Brick> bricks;
vector<vector<int>> adj;
int startBrick = -1, destBrick = -1;

void parseRow(string row, int r) {
    int i = 0, c = 0;
    while (i < (int)row.size()) {
        int num = 0;

        // read number
        while (i < (int)row.size() && isdigit(row[i])) {
            num = num * 10 + (row[i] - '0');
            i++;
        }

         
        char ch = row[i++];
        int id = bricks.size();
        Brick b;
        b.type = ch;

        
        for (int k = 0; k < num && c < N; k++) {
            grid[r][c] = id;
            b.cells.push_back(make_pair(r, c));
            c++;
        }

        if (ch == 'S') startBrick = id;
        if (ch == 'D') destBrick = id;

        bricks.push_back(b);
    }
}

void buildAdjacency() {
    int total = bricks.size();
    adj.assign(total, vector<int>());

    int dr[4] = {1, -1, 0, 0};
    int dc[4] = {0, 0, 1, -1};

    for (int id = 0; id < total; id++) {
        for (size_t i = 0; i < bricks[id].cells.size(); i++) {
            int r = bricks[id].cells[i].first;
            int c = bricks[id].cells[i].second;
            for (int d = 0; d < 4; d++) {
                int nr = r + dr[d];
                int nc = c + dc[d];
                if (nr >= 0 && nr < N && nc >= 0 && nc < N) {
                    int nb = grid[nr][nc];
                    if (nb != id && nb != -1) {
                        bool found = false;
                        for (size_t v = 0; v < adj[id].size(); v++) {
                            if (adj[id][v] == nb) {
                                found = true;
                                break;
                            }
                        }
                        if (!found) adj[id].push_back(nb);
                    }
                }
            }
        }
    }
}

int findMinimumBreaks() {
    int total = bricks.size();
    vector<int> dist(total, INF);

     
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

    dist[startBrick] = 0;
    pq.push(make_pair(0, startBrick));

    while (!pq.empty()) {
        pair<int,int> top = pq.top();
        pq.pop();
        int d = top.first;
        int u = top.second;

        if (d != dist[u]) continue;
        if (u == destBrick) return d;

        for (size_t i = 0; i < adj[u].size(); i++) {
            int v = adj[u][i];
            char ch = bricks[v].type;
            if (ch == 'R') continue;
            int cost = (ch == 'G') ? 1 : 0;
            if (dist[u] + cost < dist[v]) {
                dist[v] = dist[u] + cost;
                pq.push(make_pair(dist[v], v));
            }
        }
    }
    return -1;
}

int main() {
    cout << "Enter N (size of wall): ";
    cin >> N;

    
    for (int i = 0; i < MAXN; i++)
        for (int j = 0; j < MAXN; j++)
            grid[i][j] = -1;

    wall.resize(N);
    cout << "Enter " << N << " lines of wall layout:\n";
    for (int i = 0; i < N; i++) {
        cin >> wall[i];
    }

    for (int i = 0; i < N; i++) {
        parseRow(wall[i], i);
    }

    if (startBrick == -1 || destBrick == -1) {
        cout << "Error: Missing S or D in input.\n";
        return 0;
    }

    buildAdjacency();
    int result = findMinimumBreaks();

    cout << "\nMinimum number of green bricks to break: " << result << endl;
    return 0;
}
