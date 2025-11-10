#include<stdio.h>
#define MAX 100
void display(int array[], int size){
	if(size == 0){
		printf("khong co phan tu");
	}
	for(int i = 0; i < size; i++){
		printf("array[%d] = %d\n",i,array[i]);
	}
}
int main(){
	int array[MAX] = {3,5,7,2,8,9};
	int size = 6;
	display(array, size);
	return 0;
}

