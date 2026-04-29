//o Sistema está usando 9 vetores

#include <unistd.h>
#include <stdio.h>

void sc_ult_vector(int*********nbr)
{
    *********nbr = 42;
}

int main(void){
    int nbr = 0;
    int *ptr1 = &nbr; //ptr significa ponteiro
    int **ptr2 = &ptr1;
    int ***ptr3 = &ptr2;
    int ****ptr4 = &ptr3;
    int *****ptr5 = &ptr4;
    int ******ptr6 = &ptr5;
    int *******ptr7 = &ptr6;
    int ********ptr8 = &ptr7;
    int *********ptr9 = &ptr8;

    printf("Before: %d\n", nbr);
    sc_ult_vector(ptr9);
    printf("After: %d\n", nbr);
    return 0;
}