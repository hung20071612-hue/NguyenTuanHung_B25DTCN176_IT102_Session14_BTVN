#include<stdio.h>
#include<math.h>


int findnumber(int flag, int number){
        flag = 1;
        if (number < 2){
            flag = 0;
    	}else {
				for (int j = 2; j <= sqrt(number); j++) {
                if (number % j == 0) {
                    flag = 0;
                    break;
                }
            }
        }
        if (flag == 1){
        	return number;
		}
    }

int main(){
	int number,flag;
	printf("moi ban nhap so muon kiem tra co phai so nguyen to khong: ");
	scanf("%d",&number);
	int result = findnumber(flag,number);
	if(result > 1){
		printf("so %d la so nguyen to",result);
	}else{
		printf("so %d khong phai la so nguyen to",result);
	}
	return 0;
}

