#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int findX(int *arr,int len,int x){
    int low = 0, high = len - 1, mid;
    while(low<=high){
        mid=(low+high)/2;
        if(x==*(arr+mid))
            break;
        if(x<*(arr+mid)){
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    if(low>high){
        int i;
        for (i = len - 1; i > high;i--)
            *(arr + i + 1) = *(arr + i);
        *(arr + i + 1) = x;
        return len + 1;
    }
    else{
        int tmp = *(arr + mid);
        *(arr + mid) = *(arr + mid + 1);
        *(arr + mid + 1) = tmp;
        return len;
    }
}

int main(){
    int arr1[10] = {1, 3, 5, 6, 9, 12, 45, 78};
    int len1 = findX(arr1, 8, 1);
    if (len1 != 8 || arr1[0] != 3 || arr1[1] != 1) {
        printf("test case 1 failed\n");
        return 1;
    }

    int arr2[10] = {1, 3, 5, 6, 9, 12, 45, 78};
    int len2 = findX(arr2, 8, 4);
    if (len2 != 9 || arr2[2] != 4 || arr2[3] != 5) {
        printf("test case 2 failed\n");
        return 1;
    }

    printf("all tests passed\n");
    return 0;
}
