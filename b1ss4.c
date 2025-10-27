#include <stdio.h>
int main (){
	int a;
	printf("Nhap vao mot so nguyen: ");
	scanf("%d", &a);
	
	if(a > 0){
		printf("So vua nhap la so nguyen duong");
	}else if(a < 0){
		printf("So vua nhap la so nguyen am");
	}
	
	return 0;
}
