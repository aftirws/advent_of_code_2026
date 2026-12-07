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

int square_count(map_2d& map, int map_size)
{
    int result = 0;

    for (int row = 0; row < map_size; row++)
    {
        for (int col = 0; col < map_size; col++)
        {
            if (map[row][col] == TREE)
            {
                vector<int> found;
                for (int i = col + 1; i < map_size; i++)
                {
                    if (map[row][i] == TREE)
                    {
                        found.push_back(i);
                    }
                }

                for (int x : found)
                {
                    int m = x - col;
                    bool is_square =
                        map[row + m][col]     == TREE &&
                        map[row + m][col + m] == TREE;

                    if (is_square) result += 1;
                }
            }
        }
    }

    return result;
}

int main(int argc, char **argv)
{
    if (argc < 2) return err_exit("File arg not provided");

    ifstream file(argv[1]);
    if (!file) return err_exit("Failed to open file");

    map_2d map;
    int i = 0;
    while (file >> map[i]) i++;

    // Stop at found tree.
    // Look ahead for next trees in row and save them.
    // Look below if any distance to the right
    // matches a downward distance.
    // If yes, check if there's a fourth tree
    // to complete the square.
    // If there is such, add to the square counter.

    cout << "Part 1: " << square_count(map, MAP_SIZE) << '\n';
}
