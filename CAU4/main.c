#include <stdio.h>

int main(void) {
    int i,j;
    int array[5]= {64,25,12,22,11};
    int size = sizeof(array)/sizeof(array[0]);
    for ( i = 0 ; i < size - 1 ; i ++ ) {
        for ( j = 0; j < size - 1 - i; j ++ ) {
            if ( array [j] > array[j + 1 ] ) {
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
    printf("Mảng sau khi sắp xếp tăng dần là:\n");
    for ( i = 0; i < size; i ++) {
        printf("%d\t",array[i]);
    }
}