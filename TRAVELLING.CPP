#include <iostream>
#include <climits>
using namespace std;

int graph[10][10], visited[10], n, cost = 0;

int least(int c) {
    int nc = INT_MAX, min = INT_MAX, kmin;

    for(int i=0;i<n;i++) {
        if(graph[c][i] != 0 && visited[i] == 0) {
            if(graph[c][i] + graph[i][c] < min) {
                min = graph[i][0] + graph[c][i];
                kmin = graph[c][i];
                nc = i;
            }
        }
    }

    if(min != INT_MAX)
        cost += kmin;

    return nc;
}

void tsp(int city) {
    visited[city] = 1;
    cout << city + 1 << " ";

    int ncity = least(city);

    if(ncity == INT_MAX) {
        ncity = 0;
        cout << ncity + 1;
        cost += graph[city][ncity];
        return;
    }

    tsp(ncity);
}

int main() {
    cout << "Enter number of cities: ";
    cin >> n;

    cout << "Enter cost matrix:\n";
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            cin >> graph[i][j];

    for(int i=0;i<n;i++)
        visited[i] = 0;

    cout << "Path: ";
    tsp(0);

    cout << "\nMinimum Cost = " << cost;

    return 0;
}