#include <algorithm>
#include <array>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
  vector<string> lines;
  string line;
  while (getline(cin, line))
    lines.push_back(line);

  long long part1 = 1, part2 = 1;

  vector<array<int, 2>> ids;
  for (int i = 0; i < lines.size(); i++) {
    int id = stoi(lines[i]);
    // cout << lines[i] << "\n";
    bool found = false;
    for (int c = 0; c < ids.size(); c++) {
      if (ids[c][0] == id) {
        ids[c][1] = ids[c][1] + 1;
        found = true;
        break;
      }
    }
    if (!found) {
      ids.push_back({id, 1});
    }
  }

  sort(ids.begin(), ids.end(), [](auto a, auto b) { return a[1] > b[1]; });

  for (int x : ids | views::elements<0> | views::take(3)) {
    part1 = part1 * x;
  }
  for (int x : ids | views::reverse | views::take(3) | views::elements<0>) {
    part2 = part2 * x;
  }

  cout << "Part 1: " << part1 << "\n";
  cout << "Part 2: " << part2 << "\n";
}
