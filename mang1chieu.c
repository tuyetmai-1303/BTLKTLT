#include <stdio.h>
  
int tinhTong(int arr[], int n) {
    int sum = 0;
    for(int i = 0; i < n; i++) {
    sum += arr[i];
    }
    return sum;
}

int main() {
    int arr[5] = {1,2,3,4,5};
    int tong = tinhTong(arr, 5);
    printf("Tong mang = %d", tong);
    return 0;
}
//mang 1 chieu
