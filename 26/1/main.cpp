#include <iostream>
#include <fstream>
#include <unordered_map>
#include <vector>
#include <string>
#include <algorithm> // For std::sort

int main() {
    std::ifstream file("input.txt");
    
    // Always verify the file opened successfully
    if (!file.is_open()) {
        std::cerr << "Error: Could not open file.\n";
        return 1;
    }

    std::unordered_map<std::string, int> counts;
    std::string word;
    while (file >> word) {
        counts[word]++;
    }

    // 2. Move map entries into a vector of pairs
    std::vector<std::pair<std::string, int>> sorted_counts(counts.begin(), counts.end());

    // 3. Sort by value descending (highest count first)
    std::sort(sorted_counts.begin(), sorted_counts.end(),
        [](const auto& a, const auto& b) {
            return a.second > b.second; // '>' puts larger counts first
        });

    // 4. Print results
    for (const auto& [item, count] : sorted_counts) {
        std::cout << item << ": " << count << '\n';
    }

    return 0;
}
