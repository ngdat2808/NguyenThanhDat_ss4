#include<stdio.h>

int main(){
	int number;
	//nguoi dung nhap vao mot so nguyen
	printf("nhap vao mot so nguyen");
	scanf("%d", &number);
	
	//kiem tra la so chan hay le
	if(number%2==0){
		printf("so chan");
	
	}else{
		printf("so le");

	}
return 0;
}
