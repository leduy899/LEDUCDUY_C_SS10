#include <stdio.h>

int main(void) {
    int i, j ;
    int size;
    int searchValue;
    printf("Nhập vào số lượng phần tử của mảng:");
    scanf("%d", &size);
    int arr[size];
    int left, right, middle;
    for ( i = 0 ; i < size ; i++ ) {
        printf("Nhập vào giá trị cho mảng theo thứ tự tăng dần tại arr[%d]",i);
        scanf("%d",&arr[i]);
    }
    printf("Nhập vào giá trị cần tìm:");
    scanf("%d",&searchValue);
    left = 0;
    right = sizeof(arr)/sizeof(arr[0]);
    do {
        middle = left + (right - left) / 2;
        if (searchValue > arr[middle]) {
        left = middle + 1;
        }
        if (searchValue < arr[middle]) {
            right = middle -1;
        }
    }while ( searchValue != arr[middle] && left != right);
    if ( arr[middle] == searchValue ) {
        printf("Phần tử có chỉ số %d có giá trị bằng %d\n",middle,searchValue);
    }else {
        printf("Không tìm thấy phần tử có giá trị bằng %d trong mảng!\n",searchValue);
    }
}