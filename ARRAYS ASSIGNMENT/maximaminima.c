#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main(){
//declare variables
int i;
int maxima = 0;
int minima = 45;
int numbers[3] = {45,25,21};
 for (i=0; i<3; i++){
    if (maxima<numbers[i]){
        maxima =numbers[i];

    }
    if (minima>numbers[i]){
         minima =numbers[i];
    }
      }

   printf("%d, is the maximum grade while %d is the minimum grade", maxima, minima);

return 0;
}
