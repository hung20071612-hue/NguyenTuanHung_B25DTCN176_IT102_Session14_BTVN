#include<stdio.h>

int minus(int a){
	int result = 1;
	for(int i = 1; i <= a; i++){
		result *= i;
	}
	return result;
}
int main(){
	int a;
	printf("moi ban nhap so giai thua muon tinh: ");
	scanf("%d",&a);
	int result = minus(a);
	printf("ket qua cua %d giai thua = %d",a,result);
	return 0;
}

