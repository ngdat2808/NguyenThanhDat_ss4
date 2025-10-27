#include <stdio.h>

int main(){
	float a,b,C;
		printf("Nhap vap so dien dau thang: ");
		scanf("%f", &a);
		printf("Nhap vao so dien cuoi thang: ");
		scanf("%f", &b);
		
		C = b - a;
		printf("\nTong so dien tieu thu: %.0f",C);
		
		if(0<=C&& C<50){
			printf("\nGia dien la 10.000vnd");
		}else if(50<=C&& C<100 ){
			printf("\nGia dien la 15.000vnd");
		}else if(100<=C&& C<150 ){
			printf("\nGia dien la 20.000vnd");
		}else if(150<=C&& C<200 ){
			printf("\nGia dien la 25.000vnd");
		}else if(200<=C){
			printf("\nGia dien la 30.000vnd");
		}
		return 0;
}
