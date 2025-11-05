#include <stdio.h>

int main(void) {
    int i,j;
    int size;
    int number;
    int value = 0;
    printf("Nhập vào số phần tử của mảng:");
    scanf("%d",&size);
    int arr[size];
    for(i=0;i<size;i++) {
        printf("Nhập vào giá trị cho mảng lần lượt tại Arr[%d]",i);
        scanf("%d",&arr[i]);
    }
    printf("Nhập vào giá trị bạn cần tìm:");
    scanf("%d",&number);
    for ( i = 0; i  < size; i++) {
        if ( arr[i] == number) {
            value++;
        }
    }
    printf(" %d",value);
}