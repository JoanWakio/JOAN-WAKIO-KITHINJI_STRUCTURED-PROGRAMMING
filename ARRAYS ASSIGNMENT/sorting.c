#include <stdio.h>
#include <stdlib.h>

int main() {
    int elements[5] = {2n, 7, 4, 5, 9};
    int placeholder = 0;
    for (int pass = 0; pass < 4; pass++) {
        for (int i = 0; i < 4 - pass; i++) {
            if (elements[i] > elements[i + 1]) {
                placeholder = elements[i];
                elements[i] = elements[i + 1];
                elements[i + 1] = placeholder;
            }}}


    printf("the new values after sorting are;\n");
    for (int i = 0; i < 5; i++) {
        printf(" %d", elements[i]);
    }
    printf("\n");

    return 0;
}
