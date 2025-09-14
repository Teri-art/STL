#include <iostream>
#include <string>
#include <map>

int main() {
    std::string text;
    std::getline(std::cin, text);

    std::map<char, int> freq;

 
    for (char c : text) {
        freq[c]++;
    }

    while (!freq.empty()) {
        char maxChar = 0;
        int maxCount = -1;

        for (auto& p : freq) {
            if (p.second > maxCount) {
                maxChar = p.first;
                maxCount = p.second;
            }
        }
  
        std::cout << maxChar << ": " << maxCount << "\n";
        freq.erase(maxChar);
    }

    return 0;
}
