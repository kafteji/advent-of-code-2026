#include <cstdlib>
#include <fstream>
#include <print>
#include <string>
#include <unordered_map>
#include <vector>

int main(int argc, char** argv) {
    std::ifstream file{argv[1]};
    std::string line{};
    std::unordered_map<int, int> id_book{};
    while (file >> line) {
        auto id = std::atoi(line.c_str());
        id_book[id]++;
    }
    std::vector<std::pair<int, int>> inventory(id_book.begin(), id_book.end());
    std::sort(inventory.begin(), inventory.end(),
              [](const auto& x, const auto& y) -> bool {
                  return x.second > y.second;
              });
    std::println("id book size: {}", id_book.size());
    auto result = 1;
    for (auto i = 0; i < 3; ++i) {
        result *= inventory[i].first;
    }
    std::println("most frequent result: {}", result);

    result = 1;
    for (auto i = 1; i <= 3; ++i) {
        result *= inventory[inventory.size() - i].first;
    }
    std::println("least frequent result: {}", result);
    return EXIT_SUCCESS;
}
