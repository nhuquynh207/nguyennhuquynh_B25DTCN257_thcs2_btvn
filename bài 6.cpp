#include <stdio.h>
int main(){
	int a[100];
	int sum=0,count=0;
	for(int i=0;i<=100;i++){
		printf("Nhap so (nhap 0 de dung):");
		scanf("%d",&a[i]);
		if(a[i]==0){
			break;
		}
		sum+=a[i];
		count ++;
		}
	printf("Tong:%d",sum);
	if(count>0){
		float avarage=(float)sum/count;
		printf("\nTrung binh:%.2f",avarage);
	}else{
		printf("\nKhong co so nao de tinh trung binh");	
	}
	return 0;	
	}

