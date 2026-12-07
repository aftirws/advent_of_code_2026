#include <array>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

const int  MAP_SIZE = 141;
const char TREE     = '#';

struct coords {
    int x;
    int y;
};

using map_2d     = array<string, MAP_SIZE>;
using coords_vec = vector<coords>;

int err_exit(const char* msg)
{
    cerr << msg << '\n';
    return 1;
}

int main(int argc, char **argv)
{
    if (argc < 2) return err_exit("File arg not provided");

    ifstream file(argv[1]);
    if (!file) return err_exit("Failed to open file");

    map_2d map;
    int i = 0;
    while (file >> map[i]) ++i;

    // Stop at found tree.
    // Look ahead for next trees in row and save them.
    // Look below if any distance to the right
    // matches a downward distance.
    // If yes, check if there's a fourth tree
    // to complete the square.
    // If there is such, add to the square counter.

    int square_count = 0;

}
