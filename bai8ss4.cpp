#include <stdio.h>

int main(){
	int a,b,c;
	printf("Nhap vao 3 so nguyen(3 canh cua tam giac):");
	scanf("%d,%d,%d", &a ,&b ,&c );
	if(a > 0 && b > 0 && c > 0 && a + b > c && b + c > a && a + c > b){
		printf("la 3 canh cua tam giac\n");
	}else{
		printf("khong la 3 canh cua tam giac");
	}
	return 0;
}
