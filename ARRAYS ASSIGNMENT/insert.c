#include <stdio.h>
#include <stdlib.h>

int main() {
    int elements[10] = {1, 8, 7, 10};
    int count = 4;
    int capacity = 10;
    int input;
    int position;

    printf("Type the value you want to be inserted: ");
    scanf("%d", &input);
     printf("Insert the position (0 to %d) you want it to be inserted: ", count);
    scanf("%d", &position);

    if (position >= 0 && position <= count && count < capacity) {
        for (int i = count; i > position; i--) {
            elements[i] = elements[i - 1];
        }
        elements[position] = input;
        count++;
        printf("The elements in the array now are:\n");
        for (int i = 0; i < count; i++) {
            printf(" %d", elements[i]);
        }
        printf("\n");
    } else {
        printf("Invalid position or array is full.\n");
    }

    return 0;
}






