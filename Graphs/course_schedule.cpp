// Problem: Course Schedule
// Description: Determine if all courses can be finished given prerequisite pairs
// using Kahn's BFS topological sort algorithm to detect cycles.
// Time Complexity: O(V + E)
// Space Complexity: O(V + E)

#include <cassert>
#include <iostream>
#include <queue>
#include <utility>
#include <vector>

bool canFinish(int numCourses,
               const std::vector<std::pair<int, int>>& prerequisites) {
  std::vector<std::vector<int>> adj(numCourses);
  std::vector<int> indegree(numCourses, 0);

  for (const auto& edge : prerequisites) {
    int course = edge.first;
    int prereq = edge.second;
    adj[prereq].push_back(course);
    ++indegree[course];
  }

  std::queue<int> q;
  for (int i = 0; i < numCourses; ++i) {
    if (indegree[i] == 0) {
      q.push(i);
    }
  }

  int visited = 0;
  while (!q.empty()) {
    int curr = q.front();
    q.pop();
    ++visited;

    for (int next : adj[curr]) {
      --indegree[next];
      if (indegree[next] == 0) {
        q.push(next);
      }
    }
  }

  return visited == numCourses;
}

int main() {
  assert(canFinish(2, {{1, 0}}) == true);
  assert(canFinish(2, {{1, 0}, {0, 1}}) == false);
  assert(canFinish(4, {{1, 0}, {2, 0}, {3, 1}, {3, 2}}) == true);
  assert(canFinish(3, {{0, 1}, {1, 2}, {2, 0}}) == false);

  std::cout << "All Course Schedule tests passed.\n";
  return 0;
}
