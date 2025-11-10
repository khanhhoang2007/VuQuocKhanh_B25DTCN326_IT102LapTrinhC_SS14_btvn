#include <stdio.h>

void inMang(int arr[], int n){ 
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
}

int main(){
    int a[] = {1, 2, 3, 4, 5};
    int size = sizeof(a)/sizeof(a[0]);
    
    inMang(a, size);
    
    return 0;
}

