#include <stdio.h>

#define MAX 100

int tinhTongMaTran(int m, int n, int a[MAX][MAX]) {
    int sum = 0;
    int i, j;

    for(i = 0; i < m; i++){
        for(j = 0; j < n; j++){
            sum += a[i][j];
        }
    }

    return sum;
}

int main() {

    int m, n;
    int a[MAX][MAX];
    int i, j;

    printf("Nhap so dong: ");
    scanf("%d", &m);

    printf("Nhap so cot: ");
    scanf("%d", &n);

    for(i = 0; i < m; i++){
        for(j = 0; j < n; j++){
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("Tong ma tran = %d", tinhTongMaTran(m,n,a));

    return 0;
}
