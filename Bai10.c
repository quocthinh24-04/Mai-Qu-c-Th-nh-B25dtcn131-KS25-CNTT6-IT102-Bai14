#include <stdio.h>


void nhapMang(int a[], int *n);
void inMang(int a[], int n);
void themPhanTu(int a[], int *n, int pos, int value);
void suaPhanTu(int a[], int n, int pos, int value);
void xoaPhanTu(int a[], int *n, int pos);
void sapXepTang(int a[], int n);
void sapXepGiam(int a[], int n);
int timTuyenTinh(int a[], int n, int x);
int timNhiPhan(int a[], int n, int x);
 
 
int main() {
    int a[100], n = 0, choice;

    do {
        printf("\n=========== MENU ===========\n");
        printf("1. Nhap so phan tu va gia tri\n");
        printf("2. In ra cac phan tu\n");
        printf("3. Them phan tu vao vi tri chi dinh\n");
        printf("4. Sua phan tu o vi tri chi dinh\n");
        printf("5. Xoa phan tu o vi tri chi dinh\n");
        printf("6. Sap xep cac phan tu\n");
        printf("7. Tim kiem phan tu\n");
        printf("8. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        if (choice == 1) nhapMang(a, &n);
        else if (choice == 2) inMang(a, n);
        else if (choice == 3) {
            int pos, value;
            printf("Nhap vi tri can chen: "); scanf("%d", &pos);
            printf("Nhap gia tri can chen: "); scanf("%d", &value);
            themPhanTu(a, &n, pos, value);
        }
        else if (choice == 4) {
            int pos, value;
            printf("Nhap vi tri can sua: "); scanf("%d", &pos);
            printf("Nhap gia tri moi: "); scanf("%d", &value);
            suaPhanTu(a, n, pos, value);
        }
        else if (choice == 5) {
            int pos;
            printf("Nhap vi tri can xoa: "); scanf("%d", &pos);
            xoaPhanTu(a, &n, pos);
        }
        else if (choice == 6) {
            char sub;
            printf("\na. Giam dan\nb. Tang dan\nChon: ");
            scanf(" %c", &sub);
            if (sub == 'a') sapXepGiam(a, n);
            else if (sub == 'b') sapXepTang(a, n);
            else printf("Lua chon khong hop le!\n");
        }
        else if (choice == 7) {
            char sub;
            int x;
            printf("Nhap gia tri can tim: "); scanf("%d", &x);
            printf("\na. Tim tuyen tinh\nb. Tim nhi phan\nChon: ");
            scanf(" %c", &sub);
            int pos = -1;
            if (sub == 'a') pos = timTuyenTinh(a, n, x);
            else if (sub == 'b') pos = timNhiPhan(a, n, x);
            if (pos != -1) printf("Tim thay tai vi tri %d\n", pos);
            else printf("Khong tim thay!\n");
        }

    } while (choice != 8);

    printf("Thoat chuong trinh.\n");
    return 0;
}


void nhapMang(int a[], int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}

void inMang(int a[], int n) {
    printf("Mang hien tai: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

void themPhanTu(int a[], int *n, int pos, int value) {
    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = *n; i > pos; i--) a[i] = a[i - 1];
    a[pos] = value;
    (*n)++;
}

void suaPhanTu(int a[], int n, int pos, int value) {
    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    a[pos] = value;
}

void xoaPhanTu(int a[], int *n, int pos) {
    if (pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = pos; i < *n - 1; i++) a[i] = a[i + 1];
    (*n)--;
}

void sapXepTang(int a[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] > a[j]) {
                int t = a[i]; a[i] = a[j]; a[j] = t;
            }
}

void sapXepGiam(int a[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] < a[j]) {
                int t = a[i]; a[i] = a[j]; a[j] = t;
            }
}

int timTuyenTinh(int a[], int n, int x) {
    for (int i = 0; i < n; i++)
        if (a[i] == x) return i;
    return -1;
}

int timNhiPhan(int a[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (a[mid] == x) return mid;
        if (a[mid] < x) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

