#include <stdio.h>
int main(){
    int soDau, soCuoi;
    int soDien;
    long tienDien;
    
    printf("Nhap so Dau: ");
    scanf("%d", &soDau);
    printf("Nhap so cuoi: ");
    scanf("%d", &soCuoi);

    if (soCuoi < soDau){
    	printf("Chi so moi phai lon hon chi so cu!\n");
	}

    soDien = soCuoi - soDau;

    if (soDien < 50)
        tienDien = soDien * 10000;
    else if (soDien < 100)
        tienDien = soDien * 15000;
    else if (soDien < 150)
        tienDien = soDien * 20000;
    else if (soDien < 200)
        tienDien = soDien * 25000;
    else
        tienDien = soDien * 30000;

    printf("So dien tieu thu: %d kWh", soDien);
    printf("\nTien dien phai tra: %ld VND", tienDien);

    return 0;
}

