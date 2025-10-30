#include <stdio.h>

int main(){
    int m, n;
    int i,j;
    //Nhap du lieu
    printf("Nhap chieu rong n: ");
    scanf("%d", &n);
    printf("Nhap chieu dai m: ");
    scanf("%d", &m);
    
    for (i = 0; i < n; i++){         
        for (j = 0; j < m; j++){     
            printf("* ");
        }
        printf("\n"); 
    }
    return 0;
}

