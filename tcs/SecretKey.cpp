#include <iostream>
#include <string>
using namespace std;

const int MAXN = 25;
const int MAXT = 25;

int N, M, T, I;
string grid[MAXN][MAXN];
int allowed[MAXT + 1][MAXN][MAXN];   
int visited[MAXN][MAXN];             
int dr[4] = {1, -1, 0, 0};
int dc[4] = {0, 0, 1, -1};

int pathCount = 0;
int pathR[MAXT + 1], pathC[MAXT + 1];
int finalR[MAXT + 1], finalC[MAXT + 1];

void dfs(int t, int r, int c)
{
    if (pathCount > 1)
        return;  

    pathR[t] = r;
    pathC[t] = c;

    if (t == T)
    {
        pathCount++;
        if (pathCount == 1)
        {
            for (int i = 1; i <= T; i++)
            {
                finalR[i] = pathR[i];
                finalC[i] = pathC[i];
            }
        }
        return;
    }

    visited[r][c] = 1;
    for (int d = 0; d < 4; d++)
    {
        int nr = r + dr[d];
        int nc = c + dc[d];
        if (nr >= 0 && nr < N && nc >= 0 && nc < M &&
            allowed[t + 1][nr][nc] == 1 && visited[nr][nc] == 0)
        {
            dfs(t + 1, nr, nc);
        }
    }
    visited[r][c] = 0;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            cin >> grid[i][j];
        }
    }

    cin >> T;
    cin >> I;

 
    for (int t = 1; t <= T; t++)
    {
        for (int i = 0; i < N; i++)
        {
            for (int j = 0; j < M; j++)
            {
                allowed[t][i][j] = 1;
            }
        }
    }

  
    for (int k = 0; k < I; k++)
    {
        int t, x1, y1, x2, y2;
        cin >> t;
        cin >> x1 >> y1 >> x2 >> y2;
        for (int r = x1 - 1; r <= x2 - 1; r++)
        {
            for (int c = y1 - 1; c <= y2 - 1; c++)
            {
                allowed[t][r][c] = 0;
            }
        }
    }

   
    for (int t = 1; t <= T; t++)
    {
        int ok = 0;
        for (int i = 0; i < N; i++)
        {
            for (int j = 0; j < M; j++)
            {
                if (allowed[t][i][j] == 1)
                    ok = 1;
            }
        }
        if (ok == 0)
        {
            cout << "Not enough clues\n";
            return 0;
        }
    }

   
    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            visited[i][j] = 0;

    pathCount = 0;

    
    for (int r = 0; r < N; r++)
    {
        for (int c = 0; c < M; c++)
        {
            if (allowed[1][r][c] == 1)
            {
                dfs(1, r, c);
                if (pathCount > 1)
                    break;
            }
        }
        if (pathCount > 1)
            break;
    }

    if (pathCount != 1)
    {
        cout << "Not enough clues\n";
        return 0;
    }

     
    string key = "";
    for (int i = 1; i <= T; i++)
    {
        int r = finalR[i];
        int c = finalC[i];
        key += grid[r][c];
    }

    cout << key << "\n";
    return 0;
}
