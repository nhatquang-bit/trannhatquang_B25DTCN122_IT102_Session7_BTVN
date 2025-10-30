#include <stdio.h>

int main(){
    int n, digit;
	int reverse = 0;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    while (n!=0){
        digit = n%10;            
        reverse = reverse*10+digit; 
        n /= 10;       
    }

    printf("So dao nguoc la: %d\n", reverse);

    return 0;
}
