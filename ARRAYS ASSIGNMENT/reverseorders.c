#include <stdio.h>
#include <stdlib.h>

int main()
{
 int age[3] ={ 2 ,5 ,7};
 printf("The values stored in the array are;\n");
   for(int i =0; i<3; i++){
  printf(" %d ", age[i]);}

  printf("\n The values stored in reverse are;\n");
     for(int i =3; i>0; i--){
       printf(" %d",age[i] );
       }


    return 0;
}
