// Problem: Student Attendance Record I
// Description: Determine if a student qualifies for an attendance award (fewer
// than 2 'A's and never 3 or more consecutive 'L's).
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <string>

bool checkRecord(const std::string& s) {
  int absents = 0;
  int lateStreak = 0;
  for (char c : s) {
    if (c == 'A') {
      if (++absents >= 2) {
        return false;
      }
      lateStreak = 0;
    } else if (c == 'L') {
      if (++lateStreak >= 3) {
        return false;
      }
    } else {
      lateStreak = 0;
    }
  }
  return true;
}

int main() {
  assert(checkRecord("PPALLP") == true);
  assert(checkRecord("PPALLL") == false);
  assert(checkRecord("PAPA") == false);
  std::cout << "All Student Attendance Record I tests passed.\n";
  return 0;
}
