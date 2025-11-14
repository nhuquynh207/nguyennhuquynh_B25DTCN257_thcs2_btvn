#include <stdio.h>
int main(){
	int a,b,choose;
	do{
		printf("\n====================MENU=====================\n");
		printf("1.Tinh tong hai so \n");
		printf("2. Tinh hieu hai so\n");
		printf("3.Tinh tich hai so \n");
		printf("4.Thoat\n");
		printf("Chon chuc nang:");
		scanf("%d",&choose);
		if(choose<1 || choose>4){
			printf("\n Chuc nang khong hop le.Moi nhap lai\n");
			continue;
		}
		if(choose==4){
			printf("Chuong trinh ket thuc");
			break;
		}
		printf("Nhap so thu nhat:");
		scanf("%d",&a);
		printf("Nhap so thu hai:");
		scanf("%d",&b);
		
		switch (choose){
			case 1:{
				printf("Tong hai so la:%d",a+b);
				break;
			}
			case 2:{
				printf("Hieu hai so:%d",a-b);
				break;
			}
			case 3:{
				printf("Tich hai so:%d",a*b);
				break;
				}	
		}
	
	}while(1);
	return 0;
	
}

