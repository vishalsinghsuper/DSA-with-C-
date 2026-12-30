// Problem: Network Delay Time
// Description: Find the minimum time for a signal sent from node k to reach
// all n nodes in a weighted directed graph using Dijkstra's algorithm.
// Time Complexity: O(E log V)
// Space Complexity: O(V + E)

#include <algorithm>
#include <cassert>
#include <functional>
#include <iostream>
#include <limits>
#include <queue>
#include <utility>
#include <vector>

int networkDelayTime(const std::vector<std::vector<int>>& times, int n,
                     int k) {
  std::vector<std::vector<std::pair<int, int>>> adj(n + 1);
  for (const auto& edge : times) {
    adj[edge[0]].push_back({edge[1], edge[2]});
  }

  const int inf = std::numeric_limits<int>::max();
  std::vector<int> dist(n + 1, inf);
  dist[k] = 0;

  using Node = std::pair<int, int>;
  std::priority_queue<Node, std::vector<Node>, std::greater<Node>> pq;
  pq.push({0, k});

  while (!pq.empty()) {
    auto [curr_dist, u] = pq.top();
    pq.pop();

    if (curr_dist > dist[u]) {
      continue;
    }

    for (const auto& [v, weight] : adj[u]) {
      if (curr_dist + weight < dist[v]) {
        dist[v] = curr_dist + weight;
        pq.push({dist[v], v});
      }
    }
  }

  int max_time = 0;
  for (int i = 1; i <= n; ++i) {
    if (dist[i] == inf) {
      return -1;
    }
    max_time = std::max(max_time, dist[i]);
  }

  return max_time;
}

int main() {
  assert(networkDelayTime({{2, 1, 1}, {2, 3, 1}, {3, 4, 1}}, 4, 2) == 2);
  assert(networkDelayTime({{1, 2, 1}}, 2, 1) == 1);
  assert(networkDelayTime({{1, 2, 1}}, 2, 2) == -1);
  assert(networkDelayTime({{1, 2, 4}, {1, 3, 1}, {3, 2, 2}}, 3, 1) == 3);

  std::cout << "All Network Delay Time tests passed.\n";
  return 0;
}
