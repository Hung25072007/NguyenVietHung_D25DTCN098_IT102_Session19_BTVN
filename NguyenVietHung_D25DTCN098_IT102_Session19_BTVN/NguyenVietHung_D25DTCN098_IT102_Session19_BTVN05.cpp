#include <stdio.h>

int compareArrays(int *a, int *b, int n){
    for(int i = 0; i < n; i++){
        if(a[i] != b[i]){
            return 0;   
        }
    }
    return 1; 
}

int main(){
    int a[] = {5, 6, 7, 8, 9};
    int b[] = {1, 2, 3, 4, 5};

    int n = sizeof(a) / sizeof(a[0]);  

    int result = compareArrays(a, b, n);

    if(result == 1){
        printf("Hai mang giong nhau\n");
    } else {
        printf("Hai mang khac nhau\n");
    }

    return 0;
}

