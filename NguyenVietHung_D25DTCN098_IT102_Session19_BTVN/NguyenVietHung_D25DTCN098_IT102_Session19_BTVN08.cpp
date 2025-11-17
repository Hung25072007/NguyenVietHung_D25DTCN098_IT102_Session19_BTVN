#include <stdio.h>
#include <math.h>

int isPrime(int n){   
    if(n < 2) return 0;
    for(int i = 2; i <= sqrt(n); i++){
        if(n % i == 0)
            return 0;
    }
    return 1;
}

void printArray(int arr[], int *n){
    printf("Nhap so phan tu: ");
    scanf("%d", n);

    for(int i = 0; i < *n; i++){
        printf("Nhap arr[%d] = ", i);
        scanf("%d", (arr + i));
    }
}

void evenNumbers(int *arr, int n){
    printf("Cac so chan: ");
    for(int i = 0; i < n; i++){
        if(*(arr+i) % 2 == 0){
            printf("%d ", *(arr+i));
        }
    }
    printf("\n");
}

void soNguyenTo(int *arr, int n){
    printf("Cac so nguyen to: ");
    for(int i = 0; i < n; i++){
        if(isPrime(*(arr+i))){
            printf("%d ", *(arr+i));
        }
    }
    printf("\n"); 
}

void reverseN(int *arr, int n){
    for(int i = 0; i < n/2; i++){
        int temp = arr[i];
        arr[i] = arr[n-1-i];
        arr[n-1-i] = temp;
    }
    printf("Mang da duoc dao nguoc!\n");
}

void sapXepTang(int *arr, int n){
    for(int i = 0; i < n-1; i++){
        for(int j = i+1; j < n; j++){
            if(arr[i] > arr[j]){
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Da sap xep tang dan!\n");
}

void sapXepGiam(int *arr, int n){
    for(int i = 0; i < n-1; i++){
        for(int j = i+1; j < n; j++){
            if(arr[i] < arr[j]){
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Da sap xep giam dan!\n");
}

void searchValue(int *arr, int n){
    int x;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    for(int i = 0; i < n; i++){
        if(*(arr+i) == x){
            printf("Tim thay %d tai vi tri %d\n", x, i);
            return;
        }
    }
    printf("Khong tim thay %d trong mang\n", x);
}

int main(){
    int n = 0;
    int choice, subChoice;
    int arr[100];

    do{
        printf("\n*************** MENU ***************\n");
        printf("1. Nhap vao so phan tu va cac phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang (tang dan / giam dan)\n");
        printf("6. Tim kiem phan tu trong mang\n");
        printf("7. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch(choice){
            case 1:
                printArray(arr, &n);
                break;

            case 2:
                evenNumbers(arr, n);
                break;

            case 3:
                soNguyenTo(arr, n);
                break;

            case 4:
                reverseN(arr, n);
                break;

            case 5:
                printf("\n*******MENU SAP XEP********");
                printf("\n1. Tang dan");
                printf("\n2. Giam dan");
                printf("\nNhap lua chon: ");
                scanf("%d", &subChoice);

                if(subChoice == 1) sapXepTang(arr, n);
                else if(subChoice == 2) sapXepGiam(arr, n);
                else printf("Lua chon khong hop le!\n");
                break;

            case 6:
                searchValue(arr, n);
                break;

            case 7:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Vui long chon tu 1 den 7!\n");
        }

    }while(choice != 7);

    return 0;
}

