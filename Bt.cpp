#include <stdio.h> 

int main () {
	int choice;
	int size;
	int array [100];
	int i,j;
	int sum = 0;
	int max;
	int value,index;
	int key;
	int searchvalue;
	int found = 0;
	int temp;
	do{
		printf("\n________________MENU______________\n");
		printf("\n1.Nhap so luong phan tu và gia tri tung phan tu cho mang");
		printf("\n2.In ra gia tri cac phan tu trong mang");
		printf("\n3.in ra cac so hoan hao co trong mang");
		printf("\n4.tim gia tri lon nhat trong mang");
		printf("\n5.them moi mot phan tu vao dau mang");
		printf("\n6.xoa phan tu tai mot vi tri cu the");
		printf("\n7.sap xep mang theo thu tu giam dan");
		printf("\n8.tim kiem va hien thi vi tri cua 1 phan tu(linear search)");
		printf("\n9.in toan bo mang sao cho so chan dung truoc va so le dung sau,khong lam thay doi thu tu cac so chan le ban dau");
		printf("\n10.Sap xep mang theo thu tu nguoc lai");
		printf("\nthoat chuong trinh");
		printf("\nNhap So thu tu 1-11:");
		scanf("%d",&choice);
		switch (choice) {
			case 1:
				printf("Nhap so luong phan tu:");
				scanf("%d",&size);
				for (i=0;i<size;i++){
					printf("array[%d]: ",i);
					scanf("%d",&array[i]);
				}
				break;
			case 2:
				printf("cac gia tri cua mang la:");
				for(i=0;i<size;i++){
					printf("%d",array[i]);
				}
				break;
			case 3:
				for(i=1;i<size;i++){
					if (size%1==0){
						sum+=array[i];
					}
				}
				if(sum == 1){
					printf("%d la so hoan hao",sum);
				}else {
					printf("%d khong phai la so hoan hao",sum);
				}
				break;
			case 4:
				max = array [0];
				for(i=1;i<size;i++){
					if(max<array[i]){
						max = array[i];
					}
				}
				printf("Gia tri lon nhat trong mang la:%d",max);
				break;
			case 5:
					printf("nhap gia tri can them:");
					scanf("%d",&value);
					printf("Nhap vi tri muon them gia tri %d:",value);
					scanf("%d",&index);
				for (int i =size;i>index;i--){
						array[i]=array[i-1];
					}
						array[index] = value;
						size++;
				printf("mang sau khi chen la:");
				for (int i=0;i<size;i++){
					printf("%d ",array[i]);
				}
				break;
			case 6:
				printf("nhap phan tu muon xoa:");
				scanf("%d",&index);
				for (int i=size;i<index;i++){
					array[i] = array[i-1];
				}
					array [index] = value;
					size--;
				printf("Mang sau khi xoa mot phan tu la:");
				for (int i = 0;i<size;i++){
					printf("%d ",array[i]);
				}
				break;
			case 7:
				for(i=0;i<size;i++){
					key = array[i];
					j=i-1;
				while (j>=0 && array[j]<key){
					array[j+1] = array [j];
					j--;
				}
				array[j+1] = key;
			}
				printf("Mang sau khi sap xep la:");
				for(i=0;i<size;i++){
					printf("%d ",array[i]);
				}
				break;
			case 8:
				if (searchvalue > array [i]){
					printf("gia tri tim kiem khong hop le");
					break;
				}else {
						printf("nhap gia tri muon tim:");
						scanf("%d",&searchvalue);
				}
				for(i=0;i<size;i++){
					if(array[i]==searchvalue){
						printf("Gia tri [%d] duoc tim thay o vi tri [%d]",searchvalue,i);
						found = 1;
						break;
					}else {
						printf("khong tim thay gia tri");
					}
				}
				break;
			case 9:
				break;
			case 10:
				for(int i = 0;i<size;i++){
					for(j=0;j<size-1;j++){
						if (array[j]<array[j+1]){
							temp = array [j+1];
							array [j+1] = array[j];
							array[j] = temp;
						}
					}
				}
					printf("Mang sap xep theo thu tu nguoc lai:");
					for(int i =0;i<size;i++){
						printf("%d ",array[i]);
					}
				break;
			case 11:
				printf("Tam biet");
				break;
			default:
				printf("vui long nhap so tu 1-11");	
		}
	}while(1);
}
