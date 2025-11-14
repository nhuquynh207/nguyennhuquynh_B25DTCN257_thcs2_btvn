#include <stdio.h>
int main(){
	//Bai 1
	char name[50];
	int age;
	printf("Nhap ten:");
	scanf("%s",name);
	printf("Nhap tuoi:");
	scanf("%d",&age);
	printf("Ten cua ban la %s ,ban %d tuoi\n",name,age);
	//Bai 2
	printf("==================================================");
	int a;
	printf("\nNhap so:");
	scanf("%d",&a);
	if(a%2==0){
		printf("\nSo %d la chan",a);
	}else{
		printf("\nSo %d la le",a);
	}
	//Bai 3
	printf("\n==================================================");
	int arr[100];
	int n;
	printf("\nNhap kich thuoc mang:");
	scanf("%d",&n);
	printf("\nNhap cac so:");
	for(int i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	int sum=0;
	printf("\nTong cac so le trong day la:");
	for(int i=0;i<n;i++){
		if(arr[i]%2!=0){
			sum+=arr[i];
		}
	}
	printf("%d",sum);
	//Bai 4
	printf("\n==================================================");
	int tuoi;
	printf("\nNhap tuoi:");
	scanf("%d",&tuoi);
	if(tuoi<=12){
		printf("\nTre em ");
	}else if(tuoi<=17){
		printf("\nThanh thieu nien");
		
	}else if(tuoi<=59){
		printf("\nNguoi lon");
	}else{
		printf("\nNguoi cao tuoi");
	}
}

