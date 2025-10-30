#include <stdio.h>

int main (){
    int number,charter_number, result = 0 , copy_number;
    printf("Nhap so nguyen :");
    scanf("%d", &number);
    copy_number = number;

    
    while(number != 0){
        charter_number = number % 10;
        result = result * 10 + charter_number;
        number = number / 10; 
    }
    if(copy_number == result) {
        printf("Day la so doi xung");
    } else {
        printf("Day khong phai la so doi xung");
    }

    return 0;
}
