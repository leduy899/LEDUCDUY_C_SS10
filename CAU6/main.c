#include <stdio.h>

int main(void) {
    int i,j;
    int size;
    printf("Nhập vào số lượng phần tử của mảng:");
    scanf("%d",&size);
    int arr[size];
    for ( i = 0 ; i < size ; i++ ) {
        printf("Nhập vào giá trị cho mảng tại arr[%d]",i);
        scanf("%d",&arr[i]);
    }
    for ( i = 0 ; i < size - 1 ; i++ ) {
        int swapped = 0;
      for ( j = 0; j < size - 1 - i; j++ ) {
          if ( arr[j] > arr[j+1]) {
              int temp = arr[j];
              arr[j] = arr[j+1];
              arr[j +1] = temp;
              swapped = 1;
          }
        }
        if ( swapped == 0 ) {
            break;
        }
    }
    printf("Mảng sau khi sắp xếp thứ tự tăng dần\n");
    for ( i = 0 ; i < size ; i++ ) {
        printf("%d\t",arr[i]);
    }
    printf("\n");
    return 0;
}