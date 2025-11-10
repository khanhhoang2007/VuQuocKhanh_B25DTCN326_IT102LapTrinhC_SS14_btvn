#include <stdio.h>

int timMax(int arr[], int n){
    int max = arr[0];
    for(int i = 1; i < n; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }
    return max;
}

int main(){
    int a[] = {3, 7, 2, 9, 5};
    int size = sizeof(a)/sizeof(a[0]);

    printf("So lon nhat trong mang la: %d", timMax(a, size));

    return 0;
}

