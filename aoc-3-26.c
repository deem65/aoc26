#include <stdio.h>
#include <string.h>

#define L 2048
#define TREE '#'

static char grid[L][L];

int main(void) {
    int rows = 0;
    int cols = 0;
    long long count = 0;

    FILE* fp = fopen("input.txt", "r");
    if (!fp) 
        return 1;

    while (rows < L && fscanf(fp, "%2047s", grid[rows]) == 1)
        ++rows;

    fclose(fp);

    size_t cols = strlen(grid[0]);

    for (int y = 0; y < rows; ++y) {
        for (int x = 0; x < cols; ++x) {
            if (grid[y][x] != TREE)
                continue;

            int d = 1;
            while (y + d < rows && x + d < cols) {
                if (grid[y][x + d] == TREE && grid[y + d][x] == TREE && grid[y + d][x + d] == TREE)
                    ++count;
                ++d;
            }
        }
    }

    printf("%lld\n", count);

    return 0;
}