#include <stdio.h>
#include <math.h>

int main(){
	int firstNumber, secondNumber; 
	int i,j;
	int isPrime;

	printf("Nhap vao 2 so nguyen duong:");
	do{
		scanf("%d %d",&firstNumber, &secondNumber);
		if(firstNumber<=0 || secondNumber<=0){
			printf("Day khong phai 2 so nguyen duong, vui long nhap lai\n");
		}else{
			if(firstNumber<secondNumber){
				break;
			}
			printf("So %d khong nho hon %d, vui long nhap lai\n",firstNumber,secondNumber);
		}
	}while(1);

	printf("Cac so nguyen to trong khoang [%d,%d] la:\n");
	for(i=firstNumber;i<=secondNumber;i++){
		isPrime = 1; 
		if(i<2){
			isPrime = 0;
		}else{
			for(j=2; j<=sqrt(i); j++){
				if(i%j==0){
					isPrime = 0;
					break;
				}
			}
			if(isPrime){
				printf("\t%d",i);
			}
		}
	}
}
