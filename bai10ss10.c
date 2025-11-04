#include <stdio.h>

int main() {
    int n;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    for(int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    
    int x;
    printf("nhap so can tim ");
    scanf("%d", &x);
    
    // Linear Search
    int min = a[0];
	for(int i = 1; i < n; i++){
		if(a[i] < min){
			min = a[i];
		}
	}
	printf("so nguyen nho nhat trong mang la %d\n", min);

    // Bubble Sort
    
    for(int i = 0; i < n - 1; i++) {
    	int check = 0;
        for(int j = 0; j < n - i - 1; j++) {
            if(a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                check = 1;
            }
        }
        if(check == 0){
    	break;
	    }
    }

    printf("Mang sau khi sap xep tang dan la: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    
    // Binary Search
    int star = 0, end = n - 1;
    int found = 0;
    int index = -1;
    while(star <= end){
    	int mid = (star + end) / 2;
    	if(a[mid] == x){
    		found = 1;
    		index = mid;
    		break;
		}else if(a[mid] < x){
			star = mid + 1;
		}else{
			end = mid - 1;
		}
	}
	if(found == 1){
		printf("so %d duoc tim thay o chi so %d\n", x, index);
	}else{
		printf("khong tim thay so %d\n", x);
	}

    return 0;
}

