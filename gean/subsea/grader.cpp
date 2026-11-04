#include "subsea.h"
#include <iostream>
#include <vector>
#include <set>
#include <queue>
#include <algorithm>
#include <cstdlib>

static int N, M;
static std::vector<std::vector<int>> adj;
static std::set<std::pair<int, int>> true_edges;
static int query_count = 0;

int query(std::vector<int> S) {
    query_count++;
    if ((int)S.size() != N) {
        std::cout << "Wrong Answer: Query array S does not have length N." << std::endl;
        std::exit(0);
    }
    
    int components = 0;
    std::vector<bool> visited(N, false);

    for (int i = 0; i < N; ++i) {
        if (S[i] == 1 && !visited[i]) {
            components++;
            std::queue<int> q;
            q.push(i);
            visited[i] = true;

            while (!q.empty()) {
                int curr = q.front();
                q.pop();

                for (int neighbor : adj[curr]) {
                    if (S[neighbor] == 1 && !visited[neighbor]) {
                        visited[neighbor] = true;
                        q.push(neighbor);
                    }
                }
            }
        }
    }
    return components;
}

int main() {
    if (!(std::cin >> N >> M)) return 0;

    adj.resize(N);
    for (int i = 0; i < M; ++i) {
        int u, v;
        std::cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
        if (u > v) std::swap(u, v);
        true_edges.insert({u, v});
    }

    std::vector<std::pair<int, int>> result = solve(N);

    std::set<std::pair<int, int>> contestant_edges;
    for (auto& edge : result) {
        int u = edge.first;
        int v = edge.second;
        if (u > v) std::swap(u, v);
        contestant_edges.insert({u, v});
    }

    if (contestant_edges == true_edges) {
        std::cout << "Correct! Queries used: " << query_count << std::endl;
    } else {
        std::cout << "Wrong Answer: Returned network does not match." << std::endl;
    }
    
    return 0;
}