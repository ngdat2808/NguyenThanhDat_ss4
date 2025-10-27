#include <stdio.h>

int main(){
	int month;
	printf("Nhap vao mot so nguyen dai dien cho thang ");
	scanf("%d", &month);
	 if(month<1||month>12){
	 	printf("khong hop le vui long nhap thang tu 1 den 12");
	 }
	 switch (month) {
	 	case 1:
	 	case 3:
		case 5:
		case 7:
		case 8:
		case 12:
			printf("thang co 31 ngay");
			break;
		case 4:
		case 6:
		case 9:
		case 11:
			printf("thang co 30 ngay");
			break;
		case 2:
			printf("thang co 28 hoac 29 ngay tuy nam");
			break;
	 }
	 return 0;
}
