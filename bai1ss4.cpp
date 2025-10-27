#include <stdio.h>

int main(){
	int number;
	// yeu cau nguoi dung nhap vao so nguyen
	printf("Nhap vao mot so nguyen: ");
	scanf("%d", &number);
	
	//Kiem tra la so am hay duong
	if (number>0){
	printf("So %d la so duong.\n", number);
	} else if (number<0){
	printf("So %d la so am.\n", number);
	}else{
	printf("so nhap la so 0(khong am ,khong duong).\n");
	}
	return 0;

}
