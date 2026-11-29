#include <stdio.h>

int main() {
    int grid[6][4] = {
        {10, 12, 14, 16},
        {20, 22, 24, 26},
        {30, 32, 34, 36},
        {40, 42, 44, 46},
        {50, 52, 54, 56},
        {60, 62, 64, 66}
    };
   for (int row = 0; row < 6; row++) {
   for (int col = 0; col < 4; col++) {
            printf("%d", grid[row][col]);
        }
        printf("\n");
    }
   return 0;
}
