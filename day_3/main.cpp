#include <fstream>
#include <iostream>
#include <string>

int err_exit(const char* msg)
{
    std::cerr << msg << '\n';
    return 1;
}

int main(int argc, char **argv)
{
    if (argc < 2) return err_exit("File arg not provided");

    std::ifstream file(argv[1]);
    if (!file) return err_exit("Failed to open file");

    std::string map;
    file >> map;


}
