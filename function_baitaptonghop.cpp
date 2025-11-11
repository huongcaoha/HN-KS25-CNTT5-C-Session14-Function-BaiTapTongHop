#include<stdio.h>
// bai tap viet chuong trinh thuc hien cac chuc nang sau :
//1. Nhap so luong phan tu va gia tri cho tung phan tu
int insertArray(int arr[]){
	int length ;
	printf("Nhap do dai cua mang : ");
	scanf("%d",&length);
	
	for(int i = 0 ; i < length ; i++){
		printf("Nhap arr[%d] : ",i);
		scanf("%d",&arr[i]);
	}
	printf("Nhap mang thanh cong \n");
	return length ;
}
//2. In ra cac phan tu trong mang
void printArray(int arr[],int length){
	printf("Cac phan tu trong mang  : ");
	for(int i = 0 ; i < length ; i++){
		printf("%d ",arr[i]);
	}
	printf("\n");
}
//3. Them 1 phan tu vao vi tri bat ky
int addElement(int arr[] , int length){
	int index , value ;
	do {
		printf("Nhap vi tri muon them : ");
		scanf("%d",&index);
		if(index < 0 || index >= length){
			printf("NHap index tu 0 -> %d \n",length-1);
		}
	}while(index < 0 || index >= length);
	
	printf("Nhap gia tri phan tu muon them : ");
	scanf("%d",&value);
	
	for(int i = length ; i >= index ; i-- ){
		arr[i] = arr[i-1];
	}
	arr[index] = value ;
	int newLength = length +1 ;
	return newLength;
}
//4. Cap nhat phan tu o vi tri bat ky
void updateElement(int arr[],int length){
		int index , value ;
	do {
		printf("Nhap vi tri muon cap nhat : ");
		scanf("%d",&index);
		if(index < 0 || index >= length){
			printf("NHap index tu 0 -> %d \n",length-1);
		}
	}while(index < 0 || index >= length);
	
	printf("Nhap gia tri phan tu muon cap nhat : ");
	scanf("%d",&value);
	
	arr[index] = value;
	printf("Cap nhat thanh cong \n");
}
//5. Tim kiem phan tu trong mang
void searchElement(int arr[],int length){
	int value ;
	printf("Nhap gia tri muon tim kiem : ");
	scanf("%d",&value);
	
	for(int i = 0 ; i < length ; i++){
		if(arr[i] == value){
			printf("Tim thay %d tai vi tri %d \n",value,i);
			return ;
		}
	}
	printf("Khong tim thay %d trong mang \n",value);
}
//6. Sap xep mang giam dan
void sortArray(int arr[],int length){
	for(int i = 0 ; i < length -1 ; i++){
		for(int j = i + 1 ; j < length ; j++){
			if(arr[i] < arr[j]){
				int tmp = arr[i];
				arr[i] = arr[j];
				arr[j] = tmp ;
			}
		}
	}
	printf("Mang sau khi sap xep giam dan \n");
	printArray(arr,length);
}
//7. Thoat
//Luu y : tao cac function cho tung chuc nang

int main (){
	int arr[100] , length = 0 ,choice = 0 ;
	while(choice != 7){
		printf("1. Nhap so luong phan tu va gia tri cho tung phan tu\n");
		printf("2. In ra cac phan tu trong mang\n");
		printf("3. Them 1 phan tu vao vi tri bat ky\n");
		printf("4. Cap nhat phan tu o vi tri bat ky\n");
		printf("5. Tim kiem phan tu trong mang \n");
		printf("6. Sap xep mang giam dan \n");
		printf("7. Thoat \n");
		
		printf("Nhap lua chon cua ban : ");
		scanf("%d",&choice);
		
		switch(choice){
			case 1 : {
				length = insertArray(arr);
				break;
			}
			case 2 : {
				printArray(arr,length);
				break;
			}
			case 3 : {
				length = addElement(arr,length);
				break;
			}
			case 4 : {
				updateElement(arr, length);
				break;
			}
			case 5 : {
				searchElement(arr,length);
				break;
			}
			case 6 : {
				sortArray(arr,length);
				break;
			}
			case 7 : {
				printf("Tam biet !!!");
				break;
			}
			default : {
				printf("Lua chon khong dung !\n");
				break;
			}
		}
	}
}


