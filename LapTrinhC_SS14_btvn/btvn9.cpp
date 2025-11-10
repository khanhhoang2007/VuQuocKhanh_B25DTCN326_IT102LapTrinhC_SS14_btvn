#include <stdio.h>

int UCLN(int a, int b){
    while(a != b){
        if(a > b)
            a -= b;
        else
            b -= a;
    }
    return a;
}

int main(){
    int x = 24, y = 36; 

    int kq = UCLN(x, y);
    printf("Uoc chung lon nhat cua %d va %d la: %d", x, y, kq);

    return 0;
}

