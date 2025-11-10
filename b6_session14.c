#include<stdio.h>
#define MAX 100
int maxnumber(int array[], int size, int max){
	max = array[0];
	for(int i = 0; i < size; i++){
		if(array[i] > max){
			max = array[i];
		}
	}
	return max;
}

int main(){
	int array[MAX] = {3,5,7,2,8,9};
	int size = 6;
	int max = maxnumber(array,size,max);
	printf("%d",max);
	return 0;
}

