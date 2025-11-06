#include<stdio.h>
#include<stdlib.h>
int main(){
	int n, i, j;
	int choice;
	int numbers[100];
	int currentIndex, IndexMin, IndexMax;
	int temp;
	do{
		printf("************Menu*************\n");
		printf("1.Nhap so luong phan tu va gia tri tung phan tu cho mang\n");
		printf("2.In ra gia tri cac phan tu cua mang\n");
		printf("3.In cac so lon hon gia tri trung binh cua cac phan tu co trong mang\n");
		printf("4.In ra gia tri nho nhat cua cac phan tu trong mang\n");
		printf("5.Them moi mot phan tu vao dau mang\n");
		printf("6.Xoa phan tu tai mot vi tri cu the\n");
		printf("7.Sap xep mang theo thu tu tang dan\n");
		printf("8.Kiem tra su ton tai cua phan tu trong mang\n");
		printf("9.In ra cac phan tu xuat hien dung 2 lan trong mang\n");
		printf("10.In so lan xuat hien cua 1 phan tu\n");
		printf("11.Ket thuc chuong trinh\n");
		printf("Lua chon cua ban: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Nhap so luong phan tu cua mang:");
				scanf("%d", &n);
				for(int i=0; i<n; i++){
					printf("Nhap gia tri tung phan tu cua mang:numbers[%d]=", currentIndex);
					scanf("%d",&numbers[currentIndex]);
					currentIndex++;
				}
				break;
			case 2:
				printf("Gia tri cac phan tu trong mang la: \n");
				for(int i=1; i<currentIndex ;i++){
					printf("%d\t\n",numbers[i]);
				}
				break;
			case 3:
				break;
			case 4:
				for(i=0; i < currentIndex; i++){
					IndexMin = i;
					for(j=i+1; j<currentIndex; j++){
						if(numbers[IndexMin]<numbers[j]){
							IndexMin=j;
						}
					}
					if(IndexMin!=i){
						temp = numbers[i];
						numbers[i] = numbers[IndexMin];
						numbers[IndexMin] = temp;
					}
				}
				printf("Gia tri nho nhat cua phan tu trong mang la: %d\n",IndexMin);
				break;
			case 5:
				break;
			case 6:
				printf("So can xoa: ");
				scanf("%d",&numbersDelete);
				for(i=0; i < currentIndex; i++){
					if(numbers[i]=numberDelete);
				}
				break;
			case 7:
				for(i=0; i<currentIndex; i++){
					IndexMax = i;
					for(j=i+1; j<currentIndex; j++){
						if(numbers[IndexMax]<numbers[j]){
							IndexMax=j;
						}
					}
					if(IndexMax!=i){
						temp = numbers[i];
						numbers[i] = numbers[IndexMax];
						numbers[IndexMax] = temp;
					}
				}
				break;
			case 8:
				break;
			case 9:
				break;
			case 10:
				break;
			case 11:
				printf("Ket thuc chuong trinh");
				exit(0);
			default:
				printf("Nhap lai lua chon cua ban: 0~11");
		}
	}while(1);
	return 0;
}
