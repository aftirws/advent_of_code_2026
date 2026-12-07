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

inline coords_vec collect_tree_coords(map_2d& map)
{
    coords_vec trees;
    trees.reserve(1574);

    for (int row = 0; row < MAP_SIZE; ++row)
    {
        for (int col = 0; col < MAP_SIZE; ++col)
        {
            if (map[row][col] == TREE)
            {
                trees.push_back(coords{row + 1, col + 1});
            }
        }
    }

    return trees;
}

int main(int argc, char **argv)
{
    if (argc < 2) return err_exit("File arg not provided");

    ifstream file(argv[1]);
    if (!file) return err_exit("Failed to open file");

    map_2d map;
    int i = 0;
    while (file >> map[i]) ++i;

    coords_vec trees = collect_tree_coords(map);

}
