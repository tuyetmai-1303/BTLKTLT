
#include <stdio.h>

// Ham nhap mang
void nhapMang(int a[], int n){
    int i;
    for(i = 0; i < n; i++){
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}

// Ham xuat mang
void xuatMang(int a[], int n){
    int i;
    printf("Mang vua nhap: ");
    for(i = 0; i < n; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
}

// Ham tinh trung binh cong
float trungBinhCong(int a[], int n){
    int i, sum = 0;

    for(i = 0; i < n; i++){
        sum += a[i];
    }

    return (float)sum / n;
}

// Ham kiem tra so nguyen to
int laSoNguyenTo(int x){
    int i;

    if(x < 2)
        return 0;

    for(i = 2; i <= x/2; i++){
        if(x % i == 0)
            return 0;
    }

    return 1;
}

// Ham dem so nguyen to
int demSoNguyenTo(int a[], int n){
    int i, count = 0;

    for(i = 0; i < n; i++){
        if(laSoNguyenTo(a[i]))
            count++;
    }

    return count;
}

// Ham tim kiem gia tri
void timKiem(int a[], int n, int x){
    int i, found = 0;

    for(i = 0; i < n; i++){
        if(a[i] == x){
            printf("Tim thay %d tai vi tri %d\n", x, i);
            found = 1;
        }
    }

    if(found == 0)
        printf("Khong tim thay %d trong mang\n", x);
}

// Ham loc so chan le
void locChanLe(int a[], int n){
    int i;

    printf("So chan: ");
    for(i = 0; i < n; i++){
        if(a[i] % 2 == 0)
            printf("%d ", a[i]);
    }

    printf("\nSo le: ");
    for(i = 0; i < n; i++){
        if(a[i] % 2 != 0)
            printf("%d ", a[i]);
    }

    printf("\n");
}

int main(){

    int a[100];
    int n, x;

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    nhapMang(a, n);

    xuatMang(a, n);

    printf("Trung binh cong = %.2f\n", trungBinhCong(a,n));

    printf("So nguyen to trong mang = %d\n", demSoNguyenTo(a,n));

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    timKiem(a,n,x);

    locChanLe(a,n);

    return 0;
}
