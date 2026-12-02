#include <cstdlib>
#include <fstream>
#include <numeric>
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
    auto id_accumulator = [](int acc, const std::pair<int, int>& elem) {
        return acc * elem.first;
    };
    auto result = std::accumulate(
        inventory.begin(), std::next(inventory.begin(), 3), 1, id_accumulator);
    std::println("most frequent result: {}", result);
    result =
        std::accumulate(inventory.rbegin(), std::next(inventory.rbegin(), 3), 1,
                        id_accumulator);
    std::println("least frequent result: {}", result);
    return EXIT_SUCCESS;
}
