#include <stdio.h>

int main(void) {
    int i,j;
    int size;
    int found = 0;
    int number;
    printf("Nhập vào số phần tử của mảng:");
    scanf("%d",&size);
    int array[size];
    for (i = 0 ; i < size ; i ++) {
        printf("Nhập vào giá trị tại điểm array[%d]:",i);
        scanf("%d",&array[i]);
    }
    printf("Nhập vào số bạn cần tìm:");
    scanf("%d",&number);
    for (i = 0 ; i < size ; i ++) {
        if (array[i] == number) {
            found = 1;
            printf("Giá trị của %d năm ở chi số phần tử index = %d",number,i);
            break;
        }
    }
    if (found == 0) {
        printf("Không tìm thấy!");
    }
}