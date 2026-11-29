#include <stdio.h>
#include <stdlib.h>


int main()
{//declare variables
    int i;
    int sum = 0;

   int numbers[3] = {1,2,3};
    for(i=0; i<3; i++){
        sum = sum + numbers[i];
    }
    printf("%d", sum);

    return 0;
}

