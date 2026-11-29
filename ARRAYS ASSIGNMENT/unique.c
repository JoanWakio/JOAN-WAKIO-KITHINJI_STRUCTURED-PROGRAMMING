#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int elements[4] = {3, 2, 2, 5};
    int n = 4;

    printf("The unique elements found in the array are: ");
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (elements[j] == elements[i]) {
                count++;
            }
        }
        if (count == 1) {
            printf("%d ", elements[i]);
        }
    }
    printf("\n");

    return 0;
}
