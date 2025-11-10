#include<stdio.h>
#define MAX 100

/*int sum(int a, int b){
	int result = a + b;	
	return result;*/
int sum(int a, int b){
	return a + b;
}
int main(){
	int result = sum(2,5);
	printf("tong 2 so la: %d",result);
	return 0;
}

