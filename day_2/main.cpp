#include <array>
#include <cstddef>
#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>

int err_exit(const char* msg)
{
    std::cerr << msg << '\n';
    return 1;
}

int value(char c)
{
    switch (c) {
        case 'r':
            return 1;
        case 'o':
            return 2;
        case 'y':
            return 3;
        case 'g':
            return 4;
        case 'b':
            return 5;
        case 'v':
            return 6;
        default:
            return -1;
    }
}

int distance(char current, char instruction)
{
    int d = value(instruction) - value(current);
    return (d > 0) ? d : d + 6;
}

int part_1(std::string_view instructions)
{
    char current = 'r';
    int dist = 0;
    int total = 0;
    for (char instr : instructions)
    {
        dist = distance(current, instr);
        total += dist;
        current = instr;
    }

    return total;
}

int part_2(std::string instructions)
{
    std::array<char, 6> arr = {'r', 'v', 'b', 'g', 'y', 'o'};
    std::unordered_map<char, int> map;
    std::string rearranged;
    rearranged.reserve(instructions.length());

    for (char c : instructions) map[c] += 1;

    for (char c : arr)
    {
        for (int i = 0; i < map[c]; ++i)
        {
            rearranged.push_back(c);
        }
    }

    return part_1(rearranged);
}

int main(int argc, char **argv)
{
    if (argc < 2) return err_exit("File arg not provided");

    std::ifstream file(argv[1]);
    if (!file) return err_exit("Failed to open file");

    std::string instructions;
    file >> instructions;

    std::cout << part_1(instructions) << '\n';
    std::cout << part_2(instructions) << '\n';
}
