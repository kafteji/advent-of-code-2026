#include <algorithm>
#include <cstddef>
#include <cstdlib>
#include <fstream>
#include <print>
#include <string>

int main(int argc, char** argv) {
    const auto waypoints =
        std::string{"roygbvroygbvroygbvroygbvroygbvroygbvroygbvroygbv"};
    std::ifstream file{argv[1]};
    auto program = std::string{};
    file >> program;
    auto cursor = std::size_t{0};

    const auto total_number_of_steps = std::ranges::fold_left(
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

    std::println("Total number of steps is: {}", total_number_of_steps);
    return EXIT_SUCCESS;
}
