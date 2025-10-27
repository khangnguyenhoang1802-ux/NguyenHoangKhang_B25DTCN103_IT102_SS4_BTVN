#include <stdio.h>
int main(){
	int ngay, thang, nam;
	int hople = 1;
	
	printf("Moi ban nhap ngay: ");
	scanf("%d",&ngay);
	printf("Moi ban nhap thang: ");
	scanf("%d",&thang);
	printf("Moi ban nhap nam: ");
	scanf("%d",&nam);
	
	if(thang<1 || thang>12){
		hople = 0;
	}else{
		int so_ngay_trong_thang;
		
		switch(thang){
			case 1:
				so_ngay_trong_thang = 31;
				break;
			case 3:
				so_ngay_trong_thang = 31;
				break;
			case 5:
				so_ngay_trong_thang = 31;
				break;
			case 7:
				so_ngay_trong_thang = 31;
				break;
			case 8:
				so_ngay_trong_thang = 31;
				break;
			case 10:
				so_ngay_trong_thang = 31;
				break;
			case 12:
				so_ngay_trong_thang = 31;
				break;
			case 4:
				so_ngay_trong_thang = 30;
				break;
			case 6:
				so_ngay_trong_thang = 30;
				break;
			case 9:
				so_ngay_trong_thang = 30;
				break;
			case 11:
				so_ngay_trong_thang = 30;
				break;
			case 2:
				if((nam%4==0 && nam%100!=0) || (nam%400==0))
				so_ngay_trong_thang = 29;
			else
				so_ngay_trong_thang = 28;
				break;
			default:
				printf("Khong dung dinh dang");
		}
		if(ngay<1 || ngay>so_ngay_trong_thang)
		hople = 0;
	}
	if(hople){
		printf("Ngay thang nam hop le");
	}else 
	printf("Ngay thang nam khong hop le");
	
	return 0;
}
