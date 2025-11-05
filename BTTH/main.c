#include <stdio.h>

// Định nghĩa kích thước tối đa của mảng
#define MAX_SIZE 100

// === Khai báo các hàm (Prototypes) ===
void printMenu();
void hienThi(int arr[], int n);
void themPhanTu(int arr[], int *n);
void xoaPhanTu(int arr[], int *n);
void capNhat(int arr[], int n);
void timKiem(int arr[], int n);
void sapXepBubbleSort(int arr[], int n);

// === Hàm chính (main) ===
int main() {
    int arr[MAX_SIZE];
    int n = 0; // Số lượng phần tử hiện tại của mảng (lúc đầu là 0)
    int choice;

    do {
        printMenu();
        printf("Vui long nhap lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                themPhanTu(arr, &n); // Truyền con trỏ của n
                break;
            case 2:
                xoaPhanTu(arr, &n); // Truyền con trỏ của n
                break;
            case 3:
                capNhat(arr, n);
                break;
            case 4:
                timKiem(arr, n);
                break;
            case 5:
                hienThi(arr, n);
                break;
            case 6:
                sapXepBubbleSort(arr, n);
                break;
            case 7:
                printf("\n--- Cam on ban da su dung chuong trinh! ---\n");
                break;
            default:
                printf("\n[Loi] Lua chon khong hop le. Vui long chon lai.\n");
        }

        // Tạm dừng màn hình để xem kết quả (tùy chọn)
        if (choice != 7) {
            printf("\n(Nhan Enter de tiep tuc...)");
            // Xóa bộ đệm input (quan trọng sau khi dùng scanf)
            while(getchar() != '\n'); // Chờ cho đến khi nhập ký tự newline (Enter)
            getchar(); // Chờ thêm 1 lần Enter nữa
        }

    } while (choice != 7);

    return 0;
}

// === Định nghĩa các hàm ===

/**
 * @brief In menu ra màn hình
 */
void printMenu() {
    printf("\n\n——————————————— Quan ly danh sach so nguyen ———————————————\n");
    printf("1. Them phan tu vao vi tri bat ky\n");
    printf("2. Xoa phan tu o vi tri bat ky\n");
    printf("3. Cap nhat gia tri tai vi tri bat ky\n");
    printf("4. Tim kiem phan tu trong mang\n");
    printf("5. Hien thi mang\n");
    printf("6. Sap xep mang (Bubble Sort)\n");
    printf("7. Thoat chuong trinh\n");
    printf("———————————————————————————————————————————————————————————\n");
}

/**
 * @brief 1. Thêm phần tử
 * @param arr Mảng
 * @param n Con trỏ đến số lượng phần tử hiện tại
 */
void themPhanTu(int arr[], int *n) {
    int value, pos;

    // Kiểm tra mảng đầy
    if (*n >= MAX_SIZE) {
        printf("[Loi] Mang da day, khong the them!\n");
        return;
    }

    // Nhập vị trí
    printf("Nhap vi tri can them (tu 0 den %d): ", *n);
    scanf("%d", &pos);

    // Kiểm tra vị trí hợp lệ
    // (Cho phép chèn từ 0 đến n (vị trí cuối cùng))
    if (pos < 0 || pos > *n) {
        printf("[Loi] Vi tri them khong hop le.\n");
        return;
    }

    // Nhập giá trị
    printf("Nhap gia tri can them: ");
    scanf("%d", &value);

    // Dịch chuyển các phần tử sang phải
    //
    for (int i = *n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }

    // Chèn giá trị mới
    arr[pos] = value;

    // Tăng số lượng phần tử
    (*n)++;

    printf("=> Da them phan tu %d vao vi tri %d.\n", value, pos);
    hienThi(arr, *n);
}

/**
 * @brief 2. Xóa phần tử
 * @param arr Mảng
 * @param n Con trỏ đến số lượng phần tử hiện tại
 */
void xoaPhanTu(int arr[], int *n) {
    int pos;

    // Kiểm tra mảng rỗng
    if (*n == 0) {
        printf("[Loi] Mang rong, khong the xoa!\n");
        return;
    }

    // Nhập vị trí
    printf("Nhap vi tri can xoa (tu 0 den %d): ", *n - 1);
    scanf("%d", &pos);

    // Kiểm tra vị trí hợp lệ
    if (pos < 0 || pos >= *n) {
        printf("[Loi] Vi tri xoa khong hop le.\n");
        return;
    }

    int deletedValue = arr[pos];

    // Dịch chuyển các phần tử sang trái
    //
    for (int i = pos; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    // Giảm số lượng phần tử
    (*n)--;

    printf("=> Da xoa phan tu %d tai vi tri %d.\n", deletedValue, pos);
    hienThi(arr, *n);
}

/**
 * @brief 3. Cập nhật giá trị
 * @param arr Mảng
 * @param n Số lượng phần tử hiện tại
 */
void capNhat(int arr[], int n) {
    int pos, newValue;

    if (n == 0) {
        printf("[Loi] Mang rong, khong co gi de cap nhat!\n");
        return;
    }

    printf("Nhap vi tri can cap nhat (tu 0 den %d): ", n - 1);
    scanf("%d", &pos);

    if (pos < 0 || pos >= n) {
        printf("[Loi] Vi tri cap nhat khong hop le.\n");
        return;
    }

    printf("Nhap gia tri moi: ");
    scanf("%d", &newValue);

    arr[pos] = newValue;

    printf("=> Da cap nhat vi tri %d thanh %d.\n", pos, newValue);
    hienThi(arr, n);
}

/**
 * @brief 4. Tìm kiếm phần tử (Linear Search)
 * @param arr Mảng
 * @param n Số lượng phần tử hiện tại
 */
void timKiem(int arr[], int n) {
    int value;
    int found = 0; // Cờ (flag) kiểm tra xem đã tìm thấy hay chưa

    if (n == 0) {
        printf("[Loi] Mang rong, khong the tim kiem!\n");
        return;
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &value);

    printf("Dang tim kiem %d...\n", value);
    for (int i = 0; i < n; i++) {
        if (arr[i] == value) {
            printf("=> Tim thay %d tai vi tri (chi so) %d.\n", value, i);
            found = 1;
        }
    }

    if (found == 0) {
        printf("=> Khong tim thay phan tu %d trong mang.\n", value);
    }
}

/**
 * @brief 5. Hiển thị mảng
 * @param arr Mảng
 * @param n Số lượng phần tử hiện tại
 */
void hienThi(int arr[], int n) {
    if (n == 0) {
        printf("\n=> Mang hien tai rong.\n");
        return;
    }

    printf("\n=> Mang hien tai (gom %d phan tu):\n", n);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

/**
 * @brief 6. Sắp xếp mảng (Bubble Sort)
 * @param arr Mảng
 * @param n Số lượng phần tử hiện tại
 */
void sapXepBubbleSort(int arr[], int n) {
    if (n == 0) {
        printf("[Loi] Mang rong, khong the sap xep!\n");
        return;
    }

    //
    for (int i = 0; i < n - 1; i++) {
        int swapped = 0; // Tối ưu hóa: Dừng nếu mảng đã được sắp xếp
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                // Hoán đổi
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        // Nếu không có hoán đổi nào trong một lượt, mảng đã được sắp xếp
        if (swapped == 0) {
            break;
        }
    }

    printf("=> Da sap xep mang theo thu tu tang dan.\n");
    hienThi(arr, n);
}