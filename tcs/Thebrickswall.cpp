#include <iostream>
#include <vector>
#include <string>
#include <queue>
#include <limits>
#include <utility> // For std::pair
#include <cctype>  // For isdigit

using namespace std;

// Using std::pair for coordinates (row, column).
typedef pair<int, int> Coord;

/**
 * Solves the Brick Wall problem using Breadth-First Search (BFS).
 * Finds the minimum number of Green Bricks ('G') to break to connect 
 * Source ('S') to Destination ('D').
 */
int solve_brick_wall() {
    // Setting up fast I/O (often standard in competitive programming, but safe to keep)
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    if (!(cin >> N)) return -1; 

    vector<string> input_lines(N);
    for (int i = 0; i < N; ++i) {
        if (!(cin >> input_lines[i])) return -1;
    }

    // --- 1. Parsing the Compact Input into an N x N Grid ---
    vector<vector<char>> grid(N, vector<char>(N));
    
    Coord source_coord = make_pair(-1, -1);
    Coord dest_coord = make_pair(-1, -1);

    for (int r = 0; r < N; ++r) {
        const string& line = input_lines[r];
        int c = 0;
        int i = 0;
        while (i < line.length()) {
            
            // MANUAL STRING-TO-INTEGER CONVERSION (Replaces std::stoi)
            int count = 0;
            if (i < line.length() && isdigit(line[i])) {
                while (i < line.length() && isdigit(line[i])) {
                    // Accumulate the number: 10 * current_value + new_digit
                    count = count * 10 + (line[i] - '0');
                    i++;
                }
            } else {
                // Should not happen if input is formatted correctly, but prevents infinite loop
                i++;
                continue; 
            }
            // End of manual parsing

            // Extract the brick type (R, G, S, D)
            if (i >= line.length()) break;
            char brick_type = line[i];
            i++;
            
            // Fill the grid cells based on the count
            for (int k = 0; k < count; ++k) {
                if (c >= N) break; 

                grid[r][c] = brick_type;
                
                // Record coordinates
                if (brick_type == 'S') {
                    source_coord = make_pair(r, c);
                } else if (brick_type == 'D') {
                    dest_coord = make_pair(r, c);
                }
                
                c++;
            }
        }
    }
    
    // Check for valid input coordinates
    if (source_coord.first == -1 || dest_coord.first == -1) {
        return -1; 
    }
    
    // --- 2. Breadth-First Search (BFS) ---
    
    // Initialize min_breaks with a large value (infinity)
    const int INF = numeric_limits<int>::max();
    vector<vector<int>> min_breaks(N, vector<int>(N, INF));
    
    queue<Coord> q; 

    min_breaks[source_coord.first][source_coord.second] = 0;
    q.push(source_coord);

    // Directions: (dr, dc) for Up, Down, Left, Right
    const int dr[] = {-1, 1, 0, 0};
    const int dc[] = {0, 0, -1, 1};

    while (!q.empty()) {
        Coord current = q.front();
        q.pop();

        int r = current.first;
        int c = current.second;
        int current_breaks = min_breaks[r][c]; 
        
        // If we've reached the destination, return the result
        if (r == dest_coord.first && c == dest_coord.second) {
            return current_breaks;
        }

        for (int i = 0; i < 4; ++i) {
            int nr = r + dr[i];
            int nc = c + dc[i];
            
            // 1. Boundary Check
            if (nr >= 0 && nr < N && nc >= 0 && nc < N) {
                char next_brick = grid[nr][nc];
                
                // 2. Red Brick Check: Cannot move into 'R'
                if (next_brick == 'R') {
                    continue;
                }
                
                // 3. Calculate Cost (Breaks)
                // Cost is 1 for 'G', 0 for 'S' or 'D'.
                int cost = (next_brick == 'G') ? 1 : 0;
                
                int new_breaks = current_breaks + cost;

                // 4. Relaxation (Update min_breaks if a shorter path is found)
                if (new_breaks < min_breaks[nr][nc]) {
                    min_breaks[nr][nc] = new_breaks;
                    q.push(make_pair(nr, nc)); 
                }
            }
        }
    }

    // If the destination was never reached
    return -1; 
}

int main() {
    int result = solve_brick_wall();
    
    if (result != -1) {
        cout << result << "\n";
    }
    
    return 0;
}