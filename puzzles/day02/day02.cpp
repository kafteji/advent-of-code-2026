#include <algorithm>
#include <cstddef>
#include <cstdlib>
#include <fstream>
#include <print>
#include <ranges>
#include <string>

std::size_t calculate_number_of_steps(const std::string& program,
                                      const std::string& waypoints) {
    auto cursor = std::size_t{0};
    return std::ranges::fold_left(
        program, 0, [&cursor, &waypoints](auto acc, const auto command) {
            auto steps = 0;
            while (true) {
                cursor = (cursor + 1) % waypoints.size();
                steps++;
                if (command == waypoints[cursor]) {
                    break;
                }
            }
            return acc + steps;
        });
}
int main(int argc, char** argv) {
    const auto waypoints =
        std::string{"roygbvroygbvroygbvroygbvroygbvroygbvroygbvroygbv"};
    std::ifstream file{argv[1]};
    auto program = std::string{};
    file >> program;

    auto total_number_of_steps = calculate_number_of_steps(program, waypoints);
    std::println("Total number of steps is: {}", total_number_of_steps);

    auto remaining_partition = std::ranges::subrange{program};
    for (auto color : {'r', 'v', 'b', 'g', 'y', 'o'}) {
        remaining_partition = std::ranges::partition(
            remaining_partition,
            [color](auto command) -> bool { return command == color; });
    }
    total_number_of_steps = calculate_number_of_steps(program, waypoints);
    std::println("Total number of steps after arrangement is: {}",
                 total_number_of_steps);

    return EXIT_SUCCESS;
}
