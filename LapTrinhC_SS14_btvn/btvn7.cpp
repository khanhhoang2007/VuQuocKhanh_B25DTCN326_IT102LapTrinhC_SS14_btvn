#include <stdio.h>
#include <stdbool.h>

bool isPrime(int n){
    if(n < 2) return false;
    for(int i = 2; i*i <= n; i++){
        if(n % i == 0)
            return false;
    }
    return true;
}

int main(){
    int x;
    printf("Nhap so nguyen: ");
    scanf("%d", &x);

    if(isPrime(x))
        printf("%d la so nguyen to", x);
    else
        printf("%d khong phai so nguyen to", x);

    return 0;
}

