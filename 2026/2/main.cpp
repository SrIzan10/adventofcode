#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

// https://stackoverflow.com/a/167810
std::string repeat(int n) {
  std::ostringstream os;
  for (int i = 0; i < n; i++) os << "roygbv";
  return os.str();
}

int main(int argc, char** argv) {
  ifstream in(argc > 1 ? argv[1] : "input.txt");
  vector<string> lines;
  vector<string> lines2;
  for (string line; getline(in, line);) lines.push_back(line);
  lines2 = lines;
  string road = repeat(10000);

  //    cout << road << "\n";

  long long p1 = 0, p2 = 0;
  for (int i = 0; i < road.length(); i++) {
    if (lines[0].length() == 0) {
      break;
    }
    p1 = i;
    if (road[i] == lines[0][0]) {
      lines[0].erase(0, 1);
    }
  }

  // this is part 2
  // this was funny and did not go crazy... heh... heheheheh....
  string prog = lines2[0];
  int pos = 0;
  while (!prog.length() == 0) {
    int winning = -1, winningindex = -1;
    for (int i = 0; i < prog.length(); i++) {
      int distance = road.find(prog[i], pos + 1) - pos;
      if (distance > winning) {
        winning = distance;
        winningindex = i;
      }
    }
    
    p2 += winning;
    pos += winning;
    prog.erase(winningindex, 1);
  }

  cout << p1 << '\n' << p2 << '\n';
}
