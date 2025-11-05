#include <stdio.h>

/**
 * @brief In các phần tử của một mảng ra màn hình.
 * @param arr Mảng cần in.
 * @param n Kích thước của mảng.
 */
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

/**
 * @brief Tìm giá trị nhỏ nhất trong mảng bằng Tìm kiếm tuần tự (Linear Search).
 * Thuật toán này duyệt qua mọi phần tử để tìm giá trị nhỏ nhất.
 * @param arr Mảng đầu vào.
 * @param n Kích thước của mảng.
 * @return Giá trị nhỏ nhất tìm được.
 */
int findMinLinear(int arr[], int n) {
    if (n <= 0) return -1; // Trường hợp mảng rỗng

    // 1. Giả sử phần tử đầu tiên (arr[0]) là nhỏ nhất
    int min_val = arr[0];

    // 2. Duyệt qua TẤT CẢ các phần tử còn lại (từ i = 1)
    for (int i = 1; i < n; i++) {
        // 3. Nếu tìm thấy phần tử nhỏ hơn, cập nhật min_val
        if (arr[i] < min_val) {
            min_val = arr[i];
        }
    }

    // 4. Trả về giá trị nhỏ nhất đã tìm được
    return min_val;
}

/**
 * @brief Hoán đổi giá trị của hai biến số nguyên.
 * @param xp Con trỏ tới biến thứ nhất.
 * @param yp Con trỏ tới biến thứ hai.
 */
void swap(int *xp, int *yp) {
    int temp = *xp;
    *xp = *yp;
    *yp = temp;
}

/**
 * @brief Sắp xếp mảng bằng Sắp xếp chọn (Selection Sort).
 * @param arr Mảng cần sắp xếp (sắp xếp tại chỗ).
 * @param n Kích thước của mảng.
 */
void selectionSort(int arr[], int n) {
    int i, j, min_idx;

    // Vòng lặp ngoài: Di chuyển ranh giới của mảng đã sắp xếp
    // i là chỉ số đầu tiên của phần "chưa sắp xếp"
    for (i = 0; i < n - 1; i++) {

        // 1. Giả sử phần tử nhỏ nhất là phần tử đầu tiên (i)
        min_idx = i;

        // 2. Vòng lặp trong: Tìm phần tử nhỏ nhất
        //    trong phần còn lại (từ i+1 đến hết)
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j; // Cập nhật chỉ số của phần tử nhỏ nhất
            }
        }

        // 3. Hoán đổi phần tử nhỏ nhất tìm được (tại min_idx)
        //    với phần tử đầu tiên của đoạn chưa sắp xếp (tại i)
        swap(&arr[min_idx], &arr[i]);
    }
}

/**
 * @brief Tìm kiếm một giá trị trong mảng đã sắp xếp bằng Tìm kiếm nhị phân.
 * @param arr Mảng đã sắp xếp.
 * @param n Kích thước của mảng.
 * @param value Giá trị cần tìm.
 * @return Chỉ số của phần tử nếu tìm thấy, ngược lại trả về -1.
 */
int binarySearch(int arr[], int n, int value) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int middle = left + (right - left) / 2;

        // Nếu tìm thấy
        if (arr[middle] == value) {
            return middle;
        }

        // Nếu giá trị ở giữa < giá trị cần tìm -> tìm ở nửa bên phải
        if (arr[middle] < value) {
            left = middle + 1;
        }
        // Nếu giá trị ở giữa > giá trị cần tìm -> tìm ở nửa bên trái
        else {
            right = middle - 1;
        }
    }

    // Nếu vòng lặp kết thúc mà không tìm thấy
    return -1;
}


// === HÀM CHÍNH ===
int main() {
    int n, value_to_find;
    int arr[100];

    // 1. Nhập n
    scanf("%d", &n);

    // 2. Nhập mảng
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // 3. Nhập giá trị cần tìm
    scanf("%d", &value_to_find);

    printf("\n"); // In xuống dòng cho đẹp

    // --- YÊU CẦU 1: TÌM MIN (LINEAR SEARCH) ---
    int min_val = findMinLinear(arr, n);
    printf("Số nguyên nhỏ nhất trong mảng là: %d\n", min_val);

    // --- YÊU CẦU 2: SẮP XẾP (SELECTION SORT) ---
    selectionSort(arr, n); // Sắp xếp mảng arr
    printf("Mảng sau khi sắp xếp theo thứ tự tăng dần: ");
    printArray(arr, n);

    // --- YÊU CẦU 3: TÌM KIẾM (BINARY SEARCH) ---
    // Mảng 'arr' lúc này đã được sắp xếp
    int found_index = binarySearch(arr, n, value_to_find);

    if (found_index != -1) {
        printf("Phần tử %d có chỉ số %d trong mảng đã sắp xếp.\n", value_to_find, found_index);
    } else {
        printf("Không tìm thấy\n");
    }

    return 0;
}