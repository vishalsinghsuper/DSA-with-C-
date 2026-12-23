// Problem: Goal Parser Interpretation
// Description: Parse commands containing 'G', '()', and '(al)' into 'G', 'o',
// and 'al'.
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <cassert>
#include <iostream>
#include <string>

std::string interpretGoal(const std::string& command) {
  std::string result;
  for (size_t i = 0; i < command.size();) {
    if (command[i] == 'G') {
      result.push_back('G');
      ++i;
    } else if (command[i + 1] == ')') {
      result.push_back('o');
      i += 2;
    } else {
      result += "al";
      i += 4;
    }
  }
  return result;
}

int main() {
  assert(interpretGoal("G()(al)") == "Goal");
  assert(interpretGoal("G()()()()(al)") == "Gooooal");
  assert(interpretGoal("(al)G(al)()()G") == "alGalooG");
  std::cout << "All Goal Parser Interpretation tests passed.\n";
  return 0;
}
