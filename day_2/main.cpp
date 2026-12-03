#include <fstream>
#include <iostream>
#include <string>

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

void part_1(std::string_view instructions) {
    char current = 'r';
    int dist = 0;
    int total = 0;
    for (char instr : instructions)
    {
        dist = distance(current, instr);
        total += dist;
        current = instr;
    }

    std::cout << "Part 1: " << total << '\n';
}

void part_2(std::string instructions)

int main(int argc, char **argv)
{
    if (argc < 2) return err_exit("File arg not provided");

    std::ifstream file { argv[1] };
    if (!file) return err_exit("Failed to open file");

    std::string instructions;
    file >> instructions;

    part_1(instructions);

    part_2(instructions);
}
