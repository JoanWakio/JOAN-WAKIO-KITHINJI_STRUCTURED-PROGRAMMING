#include <stdio.h>

#define BUFFER_SIZE 5

int main() {
    int buffer[BUFFER_SIZE];
    int pos = 0;
    int total = 0;
    int num;
    printf("Enter sensor readings (type -1 to stop and print):\n");
    while (1) {
        scanf("%d", &num);
        if (num == -1) {
            break;
        }
        buffer[pos] = num;
        pos = (pos + 1) % BUFFER_SIZE;
        total++;
    }
    int how_many;
    int start;
    if (total < BUFFER_SIZE) {
        how_many = total;
        start = 0;
    } else {
        how_many = BUFFER_SIZE;
        start = pos;
    }
    printf("Stored values (oldest to newest):\n");
    for (int i = 0; i < how_many; i++) {
        int index = (start + i) % BUFFER_SIZE;
        printf("%d ", buffer[index]);
    }
    printf("\n");

    return 0;
}
