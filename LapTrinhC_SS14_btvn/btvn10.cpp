#include <stdio.h>

void nhapMang(int arr[], int *n){
    printf("Nhap so luong phan tu: ");
    scanf("%d", n);
    for(int i = 0; i < *n; i++){
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}

void inMang(int arr[], int n){
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void themPhanTu(int arr[], int *n){
    int vitri, x;
    printf("Nhap vi tri muon them: ");
    scanf("%d", &vitri);
    printf("Nhap gia tri muon them: ");
    scanf("%d", &x);

    for(int i = *n; i > vitri; i--){
        arr[i] = arr[i-1];
    }
    arr[vitri] = x;
    (*n)++;
}

void suaPhanTu(int arr[], int n){
    int vitri, x;
    printf("Nhap vi tri muon sua: ");
    scanf("%d", &vitri);
    printf("Nhap gia tri moi: ");
    scanf("%d", &x);
    arr[vitri] = x;
}

void xoaPhanTu(int arr[], int *n){
    int vitri;
    printf("Nhap vi tri muon xoa: ");
    scanf("%d", &vitri);

    for(int i = vitri; i < *n - 1; i++){
        arr[i] = arr[i+1];
    }
    (*n)--;
}

void sapXepTang(int arr[], int n){
    for(int i = 0; i < n-1; i++){
        for(int j = i+1; j < n; j++){
            if(arr[i] > arr[j]){
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void sapXepGiam(int arr[], int n){
    for(int i = 0; i < n-1; i++){
        for(int j = i+1; j < n; j++){
            if(arr[i] < arr[j]){
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void timKiemTuyenTinh(int arr[], int n){
    int x, found = 0;
    printf("Nhap phan tu can tim: ");
    scanf("%d", &x);
    for(int i = 0; i < n; i++){
        if(arr[i] == x){
            printf("Tim thay %d tai vi tri %d\n", x, i);
            found = 1;
            break;
        }
    }
    if(!found) printf("Khong tim thay!\n");
}

void timKiemNhiPhan(int arr[], int n){
    int x, left = 0, right = n-1, mid;
    printf("Nhap phan tu can tim: ");
    scanf("%d", &x);

    while(left <= right){
        mid = (left + right) / 2;
        if(arr[mid] == x){
            printf("Tim thay %d tai vi tri %d\n", x, mid);
            return;
        }
        else if(arr[mid] > x) right = mid - 1;
        else left = mid + 1;
    }
    printf("Khong tim thay!\n");
}

int main(){
    int arr[100], n = 0, choice, sub;

    do{
        printf("\n======= MENU =======\n");
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. Them phan tu\n");
        printf("4. Sua phan tu\n");
        printf("5. Xoa phan tu\n");
        printf("6. Sap xep\n");
        printf("7. Tim kiem\n");
        printf("8. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch(choice){
            case 1: nhapMang(arr, &n); break;
            case 2: inMang(arr, n); break;
            case 3: themPhanTu(arr, &n); break;
            case 4: suaPhanTu(arr, n); break;
            case 5: xoaPhanTu(arr, &n); break;
            case 6:
                printf("  a. Giam dan\n  b. Tang dan\nChon: ");
                scanf(" %c", (char*)&sub);
                if(sub == 'a') sapXepGiam(arr, n);
                else sapXepTang(arr, n);
                break;
            case 7:
                printf("  a. Tuyen tinh\n  b. Nhi phan\nChon: ");
                scanf(" %c", (char*)&sub);
                if(sub == 'a') timKiemTuyenTinh(arr, n);
                else timKiemNhiPhan(arr, n);
                break;
            case 8: break;
            default: printf("Lua chon sai!\n");
        }

    }while(choice != 8);

    return 0;
}

