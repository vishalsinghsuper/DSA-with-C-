// Problem: String Compression
// Description: Compress consecutive repeating characters in place and return
// the new length of the compressed character array.
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <cassert>
#include <iostream>
#include <string>
#include <vector>

int compress(std::vector<char>& chars) {
  int n = static_cast<int>(chars.size());
  int write = 0;
  int read = 0;
  while (read < n) {
    char current = chars[read];
    int count = 0;
    while (read < n && chars[read] == current) {
      ++read;
      ++count;
    }
    chars[write++] = current;
    if (count > 1) {
      std::string countStr = std::to_string(count);
      for (char digit : countStr) {
        chars[write++] = digit;
      }
    }
  }
  return write;
}

int main() {
  std::vector<char> a{'a', 'a', 'b', 'b', 'c', 'c', 'c'};
  int lenA = compress(a);
  assert(lenA == 6);
  assert((std::vector<char>(a.begin(), a.begin() + lenA) ==
          std::vector<char>{'a', '2', 'b', '2', 'c', '3'}));

  std::vector<char> b{'a'};
  int lenB = compress(b);
  assert(lenB == 1);
  assert((std::vector<char>(b.begin(), b.begin() + lenB) ==
          std::vector<char>{'a'}));

  std::vector<char> c{'a', 'b', 'b', 'b', 'b', 'b', 'b',
                      'b', 'b', 'b', 'b', 'b', 'b'};
  int lenC = compress(c);
  assert(lenC == 4);
  assert((std::vector<char>(c.begin(), c.begin() + lenC) ==
          std::vector<char>{'a', 'b', '1', '2'}));

  std::cout << "All String Compression tests passed.\n";
  return 0;
}
