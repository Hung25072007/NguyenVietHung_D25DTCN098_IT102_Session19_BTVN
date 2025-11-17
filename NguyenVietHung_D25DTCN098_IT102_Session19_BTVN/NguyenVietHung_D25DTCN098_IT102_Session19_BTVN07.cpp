#include<stdio.h>

void printArray(int arr[], int *n){
	printf("Nhap so phan tu: ");
	scanf("%d", n);
	for(int i = 0; i<*n; i++){
		printf("Nhap arr[%d]=", i);
		scanf("%d", &arr[i]);
	}
}

void disPlay(int arr[], int n){
	printf("Cac phan tu trong mang: ");
	for(int i = 0; i < n; i++){
		printf("%d", arr[i]);
	}
	printf("\n");
}
void tinhTong(int arr[], int n){
	int sum = 0;
	for (int i = 0; i<n; i++){
		sum += arr[i];
	}
	printf("Tong cac phan tu trong mang la:%d\n", sum);
}

void findMax(int arr[], int n){
	int max = arr[0];
	for(int i = 1; i<n; i++){
		if(arr[i]>max){
			max = arr[i];
		}
	}
	printf("Phan tu lon nhat trong mang la:%d\n", max);
}
int main(){
	int arr[100];
	int choice = 0;
	int n = 0;
    
    do{
    	printf("\n****************MENU*****************");
		printf("\n1.Nhap so phan tu va tung phan tu: ");
		printf("\n2.Hien thi cac phan tu trong mang");
		printf("\n3.Tinh do dai mang");
		printf("\n4.Tinh tong cac phan tu trong mang");
		printf("\n5.Hien thi phan tu lon nhat");
		printf("\n6.Thoat");
		printf("\nNhap vao lua chon cua ban(1-6): ");
		scanf("%d", &choice);
		
		switch(choice){
			case 1: {
                printArray(arr, &n); 
				}			
				break;			
			case 2: {
                disPlay(arr, n); 
				break;
			}
			case 3: {
				printf("Do dai mang: %d\n", n);
				break;
			}
			case 4: {
				tinhTong(arr, n);
				break;
			}
			case 5: {
				findMax(arr, n);
				break;
			}
			case 6: {
				printf("Thoat khoi chuong trinh");
				break;
			}
			default: 
			    printf("Vui long chon tu 1 den 6");
				break;				 
		}
	}while(1);
} 
