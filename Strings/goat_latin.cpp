// Problem: Goat Latin
// Description: Convert a space-separated sentence into Goat Latin following the
// vowel/consonant prefix rule and trailing 'a' suffix rule.
// Time Complexity: O(n + w^2) where w is word count
// Space Complexity: O(n + w^2)

#include <cassert>
#include <cctype>
#include <iostream>
#include <sstream>
#include <string>

bool startsWithVowel(const std::string& w) {
  char lo = static_cast<char>(std::tolower(static_cast<unsigned char>(w[0])));
  return lo == 'a' || lo == 'e' || lo == 'i' || lo == 'o' || lo == 'u';
}

std::string toGoatLatin(const std::string& sentence) {
  std::istringstream iss(sentence);
  std::string word;
  std::string result;
  int index = 1;
  while (iss >> word) {
    if (!result.empty()) {
      result.push_back(' ');
    }
    if (startsWithVowel(word)) {
      result += word;
    } else {
      result += word.substr(1) + word[0];
    }
    result += "ma";
    result.append(index, 'a');
    ++index;
  }
  return result;
}

int main() {
  assert(toGoatLatin("I speak Goat Latin") ==
         "Imaa peaksmaaa oatGmaaaa atinLmaaaaa");
  assert(toGoatLatin("The quick brown fox") ==
         "heTmaa uickqmaaa rownbmaaaa oxfmaaaaa");
  std::cout << "All Goat Latin tests passed.\n";
  return 0;
}
