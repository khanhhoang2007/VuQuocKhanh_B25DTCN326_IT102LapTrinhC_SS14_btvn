#include <stdio.h>

int giaiThua(int n){
    int gt = 1;
    for(int i = 1; i <= n; i++){
        gt *= i;
    }
    return gt;
}

int main(){
    int x;
    printf("Nhap so nguyen: ");
    scanf("%d", &x);

    printf("Giai thua cua %d la %d", x, giaiThua(x));
    return 0;
}

