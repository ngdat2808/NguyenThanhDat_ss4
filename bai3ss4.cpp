#include <stdio.h>

int main(){
	int number;
	//yeu cau nguoi dung nhap vao mot so nguyen
	printf("nhap vao mot so nguyen:");
	scanf("%d", &number);
	
	//kiem tra chia het cho 3 hay chia het cho 5 hay chia het cho ca 3 va 5
	if(number%3==0 &&number%5==0){
		printf("chia het cho 3 va 5");	
		}else	if(number%3==0){
			printf("chia het cho 3");
	}else if(number%5==0){
		printf("chia het cho 5");
	}
	
return 0;	
	
}
