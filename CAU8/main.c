#include<stdio.h>

int main(){
    int size,isCheck,temp,searchValue;
    int left, right,mid;
    printf("Nhap vao so phan tu cua mang la: ");
    scanf("%d",&size);
    int numbers[size];
    for(int i = 0;i<size;i++){
        printf("numbers[%d]=",i);
        scanf("%d",&numbers[i]);
    }
    for(int i = 0; i<size-1;i++){
        isCheck = 0;
        for(int j = 0;j< size -1 -i;j++){
            if(numbers[j]>numbers[j+1]){
                temp = numbers[j];
                numbers[j] = numbers[j+1];
                numbers[j+1] = temp;
                isCheck = 1;
            }
        }
        if(!isCheck){
            break;
        }
    }
    printf("\nMang sau khi sap xep la: ");
    for(int i = 0; i< size;i++){
        printf("%d ",numbers[i]);
    }
    printf("\nNhap vao gia tri can tim kiem la: ");
    scanf("%d",&searchValue);
    left = 0;
    right = sizeof(numbers) / sizeof(int);
    do{
        mid = left + (right - left) / 2;
        if(searchValue > numbers[mid]){
            left = mid + 1;
        }
        if(searchValue < numbers[mid]){
            right = mid - 1;
        }
    }while(numbers[mid] != searchValue && left != right);
    if(searchValue == numbers[mid]){
        printf("Phan tu co chi so %d co gia tri bang %d\n",mid,searchValue);
    }else{
        printf("Ko tim thay phan tu nao co gia tri bang %d",searchValue);
    }
    return 0;
}