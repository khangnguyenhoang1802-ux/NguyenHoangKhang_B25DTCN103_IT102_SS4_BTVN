#include <stdio.h>
int main(){
	int a, b, c;
	printf("Canh a: ");
	scanf("%d", &a);
	printf("Canh b: ");
	scanf("%d", &b);
	printf("Canh c: ");
	scanf("%d", &c);
	
	if(a+b>c && a+c>b && b+c>a){
		printf("La 3 canh tam giac");
	}else
		printf("Khong phai la 3 canh tam giac");
	
	return 0;
}
