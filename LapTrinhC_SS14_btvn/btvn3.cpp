#include <stdio.h>
int tong(int n,int m){
	return n+m;
	}	
int main(){
	int n,m;
	printf("Nhap so n:");
	scanf("%d",&n);
	printf("Nhap so m:");
	scanf("%d",&m);
	
	int kq=tong(n,m);
	printf("Tong cua n va m = %d",kq);
	
	return 0;
}
