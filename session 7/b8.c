#include<stdio.h>
int main(){
	int count = 0;
	int n, x;
	int number;
	printf("Nhap vao gia tri cua n: ");
	scanf("%d",&n);
	printf("Nhap vao gia tri cua x: ");
	scanf("%d",&x);
	number = n;
	while(number>0){
		int i = number % 10;
		if(i == x){
			count++;
		}
	number/=10;
	}
	printf("Vay so %d xuat hien la: %d\n",x,count);
	return 0;
}
