#include<stdio.h>
int main(){
	int n, result = 0, tmp = 0, count = 0;
	printf(" Enter n:");
	scanf("%d", &n);
	tmp = n;
	while(n>0){
		count++;
		n/=10;
	}
	n = tmp;
	while(n>0){
		int i = n % 10;
		result += pow(i, count);
		n/=10;
	}
	if(result == tmp){
		printf(" is armstrong");
	}else{
		printf(" is not armstrong");
	}
	return 0;
}
