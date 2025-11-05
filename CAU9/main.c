#include <stdio.h>

/**
 * @brief Sắp xếp một mảng số nguyên bằng thuật toán Bubble Sort (tối ưu hóa).
 * @param arr Mảng cần sắp xếp.
 * @param n Số lượng phần tử trong mảng.
 */
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int swapped = 0; // Cờ kiểm tra việc hoán đổi
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                // Hoán đổi
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1; // Đánh dấu đã có hoán đổi
            }
        }
        // Nếu không có hoán đổi nào trong một lượt, mảng đã được sắp xếp
        if (swapped == 0) {
            break;
        }
    }
}

int main() {
    int n;
    int prices[100]; // Mảng lưu giá
    int id_to_find;

    // 1. Nhập số lượng sản phẩm
    scanf("%d", &n);

    // 2. Nhập mảng giá
    for (int i = 0; i < n; i++) {
        scanf("%d", &prices[i]);
    }

    // 3. Nhập mã sản phẩm (index) cần tìm
    scanf("%d", &id_to_find);

    // 4. In ra giá tại mã (index) đó
    // (Thêm kiểm tra để đảm bảo id hợp lệ)
    if (id_to_find >= 0 && id_to_find < n) {
        // Lưu ý: Mảng là `100 50 200 150 120 80`
        // id = 0 -> 100
        // id = 1 -> 50
        // id = 2 -> 200
        // id = 3 -> 150
        // Ví dụ của bạn nhập id=3 nhưng output là 200 (ở id=2)
        // Chương trình này sẽ chạy đúng theo input: id=3 sẽ in ra 150
        printf("Giá của sản phẩm với mã ID %d: %d\n", id_to_find, prices[id_to_find]);
    } else {
        printf("Mã ID %d không hợp lệ.\n", id_to_find);
    }

    // 5. Sắp xếp danh sách
    // Hàm bubbleSort sẽ thay đổi trực tiếp mảng 'prices'
    bubbleSort(prices, n);

    // 6. In ra danh sách đã sắp xếp
    printf("Danh sách giá sản phẩm sau khi sắp xếp: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", prices[i]);
    }
    printf("\n");

    return 0;
}